/*
 * XREFs of SmpComputeDesiredPfSizeBasedOnHistory
 * Callers:
 *     SmpInitializeManagedPagefileSupport
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     SmpLogFailure
 */

__int64 SmpComputeDesiredPfSizeBasedOnHistory()
{
  __int64 v0; // rdx
  size_t *v1; // rcx
  ULONG *p_ElapsedSeconds; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  ULONG v13; // eax
  unsigned int v14; // edi
  NTSTATUS v15; // eax
  NTSTATUS v16; // ebx
  unsigned int v17; // ebx
  int v19; // edi
  unsigned __int64 v20; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER Time; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _DWORD KeyValueInformation[2]; // [rsp+A0h] [rbp-60h] BYREF
  ULONG ElapsedSeconds; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD Base[240]; // [rsp+470h] [rbp+370h] BYREF

  ResultLength = 0;
  KeyHandle = 0LL;
  Time.QuadPart = 0LL;
  v24[1] = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion";
  v24[0] = 8257660LL;
  ValueName.Buffer = L"InstallDate";
  *(_QWORD *)&ValueName.Length = 1572886LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(KeyValueInformation, 0, 0x3CCuLL);
  if ( NtQueryValueKey(
         SmpMmKey,
         (PUNICODE_STRING)&SmpPagefileUsageValue,
         KeyValuePartialInformationAlign64,
         KeyValueInformation,
         0x3CCu,
         &ResultLength) >= 0
    && KeyValueInformation[0] == 3
    && KeyValueInformation[1] == 964
    && ElapsedSeconds )
  {
    v0 = 7LL;
    v1 = &NumOfElements;
    p_ElapsedSeconds = &ElapsedSeconds;
    do
    {
      v3 = *((_OWORD *)p_ElapsedSeconds + 1);
      *(_OWORD *)v1 = *(_OWORD *)p_ElapsedSeconds;
      v4 = *((_OWORD *)p_ElapsedSeconds + 2);
      *((_OWORD *)v1 + 1) = v3;
      v5 = *((_OWORD *)p_ElapsedSeconds + 3);
      *((_OWORD *)v1 + 2) = v4;
      v6 = *((_OWORD *)p_ElapsedSeconds + 4);
      *((_OWORD *)v1 + 3) = v5;
      v7 = *((_OWORD *)p_ElapsedSeconds + 5);
      *((_OWORD *)v1 + 4) = v6;
      v8 = *((_OWORD *)p_ElapsedSeconds + 6);
      *((_OWORD *)v1 + 5) = v7;
      v9 = *((_OWORD *)p_ElapsedSeconds + 7);
      p_ElapsedSeconds += 32;
      *((_OWORD *)v1 + 6) = v8;
      *((_OWORD *)v1 + 7) = v9;
      v1 += 16;
      --v0;
    }
    while ( v0 );
    v10 = *((_OWORD *)p_ElapsedSeconds + 1);
    *(_OWORD *)v1 = *(_OWORD *)p_ElapsedSeconds;
    v11 = *((_OWORD *)p_ElapsedSeconds + 2);
    *((_OWORD *)v1 + 1) = v10;
    v12 = *((_OWORD *)p_ElapsedSeconds + 3);
    v13 = p_ElapsedSeconds[16];
    *((_OWORD *)v1 + 2) = v11;
    *((_OWORD *)v1 + 3) = v12;
    *((_DWORD *)v1 + 16) = v13;
  }
  else
  {
    LODWORD(NumOfElements) = 0;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v24;
  v14 = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v15 < 0 )
  {
    SmpLogFailure("SmpComputeDesiredPfSizeBasedOnHistory", 3522, v15);
  }
  else
  {
    v16 = NtQueryValueKey(
            KeyHandle,
            &ValueName,
            KeyValuePartialInformationAlign64,
            KeyValueInformation,
            0x3CCu,
            &ResultLength);
    NtClose(KeyHandle);
    if ( v16 >= 0 && KeyValueInformation[0] == 4 )
    {
      RtlSecondsSince1970ToTime(ElapsedSeconds, &Time);
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - Time.QuadPart >= 0x649534E0000uLL )
      {
        v14 = 8;
      }
    }
  }
  v17 = NumOfElements;
  if ( (unsigned int)NumOfElements < v14 )
  {
    return SmpDesiredPfSizeBasedOnRAM;
  }
  v19 = 240;
  if ( (unsigned int)NumOfElements >= 0xF0 )
  {
    v17 = 240;
  }
  else
  {
    v19 = NumOfElements;
    if ( !(_DWORD)NumOfElements )
    {
      goto LABEL_22;
    }
  }
  memcpy_0(Base, dword_140031C74, 4LL * v17);
LABEL_22:
  qsort(Base, v17, 4uLL, SmpPagefileUsageSampleCompare);
  v20 = (unsigned int)dword_140031B08 * (unsigned __int64)(unsigned int)Base[9 * v19 / 0xAu];
  return v20 + (v20 >> 4);
}

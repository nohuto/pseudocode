/*
 * XREFs of SmpCheckHybridPriority
 * Callers:
 *     SmpCreatePagefileOnVolume
 *     SmpCreateWorkingSetSwapPagingFile
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpCheckHybridPriority(int a1, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  __int64 i; // rcx
  int v8; // ebx
  __int64 j; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-48h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-18h]

  *(_QWORD *)&ValueName.Length = 3014700LL;
  ResultLength = 0;
  ValueName.Buffer = L"PagefileHybridPriority";
  v16 = 0;
  KeyValueInformation = 0LL;
  v15 = 0LL;
  result = NtQueryValueKey(
             SmpMmKey,
             &ValueName,
             KeyValuePartialInformationAlign64,
             &KeyValueInformation,
             0x24u,
             &ResultLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( (_QWORD)KeyValueInformation != 0x1800000003LL )
  {
    return STATUS_NOT_FOUND;
  }
  for ( i = 0LL; i != 20; ++i )
  {
    *((_BYTE *)&KeyValueInformation + i + 12) ^= BYTE8(KeyValueInformation);
  }
  if ( HIDWORD(KeyValueInformation) != 3 )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  if ( BYTE4(v15) > 1u )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  v8 = DWORD2(KeyValueInformation);
  DWORD2(KeyValueInformation) = 0;
  DWORD2(KeyValueInformation) = RtlComputeCrc32(0, (PUCHAR)&KeyValueInformation + 8, 0x18u);
  if ( DWORD2(KeyValueInformation) != v8 )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  for ( j = 0LL; (unsigned int)j < BYTE4(v15); j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)*((unsigned __int16 *)&v15 + 4 * j + 6) - 1 > 0xFD )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  v10 = 0LL;
  if ( BYTE4(v15) )
  {
    while ( *((_DWORD *)&v15 + 2 * v10 + 2) != a1 )
    {
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= BYTE4(v15) )
      {
        goto LABEL_15;
      }
    }
    goto LABEL_16;
  }
LABEL_15:
  if ( (unsigned int)v10 >= BYTE4(v15) )
  {
    return STATUS_NOT_FOUND;
  }
LABEL_16:
  v11 = *((_DWORD *)&v15 + 2 * v10 + 3);
  *a2 = (unsigned __int16)v11;
  if ( a3 )
  {
    *a3 = (v11 & 0x10000) != 0;
  }
  return 0;
}

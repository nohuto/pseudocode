/*
 * XREFs of RtlCreateSystemVolumeInformationFolder
 * Callers:
 *     DifRtlCreateSystemVolumeInformationFolderWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     memmove
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 */

NTSTATUS __stdcall RtlCreateSystemVolumeInformationFolder(PCUNICODE_STRING VolumeRootPath)
{
  unsigned int Length; // eax
  size_t v3; // rdi
  unsigned __int16 v4; // dx
  wchar_t v5; // si
  SIZE_T v6; // rdx
  PVOID Pool2; // rax
  unsigned int v9; // eax
  NTSTATUS v10; // ebx
  PVOID v11; // rcx
  PVOID v12; // rdi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-59h]
  SIZE_T NumberOfBytesa; // [rsp+50h] [rbp-59h]
  SIZE_T NumberOfBytesb; // [rsp+50h] [rbp-59h]
  PVOID P[2]; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  int v18[4]; // [rsp+A0h] [rbp-9h] BYREF
  int v19[4]; // [rsp+B0h] [rbp+7h] BYREF
  _BYTE v20[64]; // [rsp+C0h] [rbp+17h] BYREF
  HANDLE Handle; // [rsp+110h] [rbp+67h] BYREF
  PVOID v22; // [rsp+118h] [rbp+6Fh] BYREF
  PVOID v23; // [rsp+120h] [rbp+77h] BYREF

  v23 = 0LL;
  memset(v20, 0, 28);
  v22 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v19 = 0LL;
  *(_OWORD *)v18 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"System Volume Information");
  Length = VolumeRootPath->Length;
  v3 = DestinationString.Length;
  v4 = DestinationString.Length + Length;
  LOWORD(P[0]) = DestinationString.Length + Length;
  if ( (unsigned __int16)(DestinationString.Length + Length) < (unsigned __int16)Length || v4 < DestinationString.Length )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = VolumeRootPath->Buffer[((unsigned __int64)Length >> 1) - 1];
  if ( v5 != 92 )
  {
    v4 += 2;
    LOWORD(P[0]) = v4;
  }
  v6 = (unsigned __int16)(v4 + 2);
  WORD1(P[0]) = v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'SloV');
  P[1] = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, VolumeRootPath->Buffer, VolumeRootPath->Length);
  v9 = VolumeRootPath->Length;
  LOWORD(P[0]) = VolumeRootPath->Length;
  if ( v5 != 92 )
  {
    *((_WORD *)P[1] + ((unsigned __int64)v9 >> 1)) = 92;
    LOWORD(v9) = LOWORD(P[0]) + 2;
    LOWORD(P[0]) += 2;
  }
  memmove((char *)P[1] + (unsigned __int16)v9, DestinationString.Buffer, v3);
  LOWORD(P[0]) += v3;
  *((_WORD *)P[1] + ((unsigned __int64)LOWORD(P[0]) >> 1)) = 0;
  v10 = RtlpSysVolCreateSecurityDescriptor(&v23, (ACL **)&v22);
  if ( v10 >= 0 )
  {
    v12 = v23;
    v19[0] = 48;
    LODWORD(NumberOfBytes) = 0;
    *(_QWORD *)&v19[2] = 0LL;
    *(_DWORD *)&v20[8] = 576;
    *(_QWORD *)v20 = P;
    *(_OWORD *)&v20[16] = (unsigned __int64)v23;
    if ( (int)IopCreateFile(
                &Handle,
                0x10000,
                v19,
                (unsigned int *)v18,
                0LL,
                0,
                7,
                1u,
                2101344,
                0LL,
                NumberOfBytes,
                0,
                0LL,
                0,
                32,
                0LL) >= 0 )
    {
      NtClose(Handle);
    }
    LODWORD(NumberOfBytesa) = 0;
    v10 = IopCreateFile(
            &Handle,
            1966080,
            v19,
            (unsigned int *)v18,
            0LL,
            6,
            7,
            3u,
            33,
            0LL,
            NumberOfBytesa,
            0,
            0LL,
            0,
            32,
            0LL);
    if ( v10 < 0 )
    {
      RtlpSysVolTakeOwnership((__int64)P);
      LODWORD(NumberOfBytesb) = 0;
      v10 = IopCreateFile(
              &Handle,
              1966080,
              v19,
              (unsigned int *)v18,
              0LL,
              6,
              7,
              3u,
              33,
              0LL,
              NumberOfBytesb,
              0,
              0LL,
              0,
              32,
              0LL);
    }
    ExFreePoolWithTag(P[1], 0);
    if ( v10 >= 0 )
    {
      ExFreePoolWithTag(v12, 0);
      v10 = RtlpSysVolCheckOwnerAndSecurity(Handle, (PACL)v22);
      NtClose(Handle);
      v11 = v22;
    }
    else
    {
      ExFreePoolWithTag(v22, 0);
      v11 = v12;
    }
  }
  else
  {
    v11 = P[1];
  }
  ExFreePoolWithTag(v11, 0);
  return v10;
}

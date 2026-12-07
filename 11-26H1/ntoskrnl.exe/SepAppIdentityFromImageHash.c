/*
 * XREFs of SepAppIdentityFromImageHash
 * Callers:
 *     SeSetTokenTamperProtection
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     SepAppIdentityFromHash
 *     SepGetImageEa
 *     SepImageHashFromEa
 *     SepSetImageEa
 *     SymCryptSha256Append
 *     SymCryptSha256Init
 *     SymCryptSha256Result
 *     ZwQueryInformationFile
 *     ZwReadFile
 *     ZwSetInformationFile
 */

int __fastcall SepAppIdentityFromImageHash(HANDLE FileHandle, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int result; // eax
  __int64 v8; // rbx
  __m128i *Buffer; // r14
  ULONG Length; // r15d
  NTSTATUS v11; // edi
  __int64 Information_low; // rdi
  __int64 v13; // rdx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  __int64 FileInformation; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  __m128i v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  ULONG v21[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-58h]
  __m128i v23[8]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v24[2]; // [rsp+130h] [rbp+30h] BYREF

  FileInformation = 0LL;
  v15 = 0;
  P = 0LL;
  v20 = 0LL;
  v23[0].m128i_i32[1] = 0;
  v19 = 0LL;
  memset_0(v23, 0, 0x7CuLL);
  v18 = 0LL;
  v22 = 0LL;
  *a2 = 0LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)v21 = 0LL;
  if ( SepGetImageEa(FileHandle, &v15, &P) < 0
    || (v5 = SepImageHashFromEa((unsigned int *)P, v4, v24), ExFreePoolWithTag(P, 0), v5 < 0)
    || (result = SepAppIdentityFromHash((__int64)v24, v6, 2, a2), result < 0) )
  {
    result = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
    if ( result >= 0 )
    {
      if ( !FileInformation
        || (v18 = 0LL,
            result = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v18, 8u, FilePositionInformation),
            result >= 0) )
      {
        result = ZwQueryInformationFile(FileHandle, &IoStatusBlock, v21, 0x18u, FileStandardInformation);
        if ( result >= 0 )
        {
          result = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &v19, 0x18u, FileIdInformation);
          if ( result >= 0 )
          {
            v8 = *(_QWORD *)&v21[2];
            Buffer = (__m128i *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'mIeS');
            if ( Buffer )
            {
              Length = 0x4000;
              SymCryptSha256Init((__int64)v23);
              while ( v8 > 0 )
              {
                if ( v8 < 0x4000 )
                {
                  Length = v8;
                }
                v11 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, 0LL, 0LL);
                if ( v11 < 0 )
                {
                  goto LABEL_22;
                }
                if ( LODWORD(IoStatusBlock.Information) != Length )
                {
                  v11 = STATUS_UNEXPECTED_IO_ERROR;
LABEL_22:
                  ExFreePoolWithTag(Buffer, 0);
                  return v11;
                }
                Information_low = LODWORD(IoStatusBlock.Information);
                SymCryptSha256Append(v23, Buffer, LODWORD(IoStatusBlock.Information));
                v8 -= Information_low;
              }
              SymCryptSha256Append(v23, &v19, 8uLL);
              SymCryptSha256Append(v23, (__m128i *)&v19.m128i_u64[1], 0x10uLL);
              SymCryptSha256Result(v23, v24);
              ExFreePoolWithTag(Buffer, 0);
              result = ZwSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
              if ( result >= 0 )
              {
                SepSetImageEa(FileHandle, v24);
                return SepAppIdentityFromHash((__int64)v24, v13, 2, a2);
              }
            }
            else
            {
              return -1073741801;
            }
          }
        }
      }
    }
  }
  return result;
}

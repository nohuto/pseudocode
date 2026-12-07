/*
 * XREFs of RtlGenerateClass5Guid
 * Callers:
 *     PipCreateComputerId
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BCryptCloseAlgorithmProvider
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptHashData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS RtlGenerateClass5Guid(const GUID *const NamespaceGuid, PVOID Buffer, ULONG BufferSize, GUID *Guid)
{
  NTSTATUS v8; // edi
  int v9; // r14d
  UCHAR *v10; // rbx
  ULONG v11; // edx
  BCRYPT_ALG_HANDLE v12; // r14
  UCHAR *Pool2; // rax
  ULONG v15; // r9d
  unsigned __int32 v16; // eax
  ULONG v17; // r9d
  ULONG v18; // r9d
  PUCHAR pbSecret; // [rsp+20h] [rbp-59h]
  ULONG cbSecret; // [rsp+28h] [rbp-51h]
  ULONG v21; // [rsp+30h] [rbp-49h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-39h] BYREF
  BCRYPT_HASH_HANDLE hHash; // [rsp+48h] [rbp-31h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+50h] [rbp-29h] BYREF
  UCHAR v25[4]; // [rsp+58h] [rbp-21h] BYREF
  UCHAR pbInput[16]; // [rsp+60h] [rbp-19h] BYREF
  UCHAR pbOutput[16]; // [rsp+70h] [rbp-9h] BYREF

  *(_DWORD *)v25 = 0;
  LODWORD(NumberOfBytes) = 0;
  hAlgorithm = 0LL;
  hHash = 0LL;
  *(_OWORD *)pbInput = 0LL;
  if ( !NamespaceGuid )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !Guid )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !Buffer && BufferSize )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v8 = STATUS_NOT_IMPLEMENTED;
  v9 = -1073741822;
  v10 = 0LL;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost)
    && (v9 = guard_dispatch_icall_no_overrides((__int64)&hAlgorithm, L"SHA1", L"Microsoft Primitive Provider", 0LL),
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost),
        v9 >= 0) )
  {
    v12 = hAlgorithm;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
    {
      cbSecret = 0;
      pbSecret = v25;
      v8 = guard_dispatch_icall_no_overrides((__int64)v12, L"ObjectLength", &NumberOfBytes, 4LL);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
    }
    if ( v8 >= 0 )
    {
      Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'diuG');
      v10 = Pool2;
      if ( Pool2 )
      {
        v8 = BCryptCreateHash(hAlgorithm, &hHash, Pool2, NumberOfBytes, pbSecret, cbSecret, v21);
        if ( v8 >= 0 )
        {
          v16 = _byteswap_ulong(NamespaceGuid->Data1);
          *(GUID *)pbInput = *NamespaceGuid;
          *(_DWORD *)pbInput = v16;
          *(_WORD *)&pbInput[4] = __ROR2__(NamespaceGuid->Data2, 8);
          *(_WORD *)&pbInput[6] = __ROR2__(NamespaceGuid->Data3, 8);
          v8 = BCryptHashData(hHash, pbInput, 0x10u, v15);
          if ( v8 >= 0 )
          {
            v8 = BCryptHashData(hHash, (PUCHAR)Buffer, BufferSize, v17);
            if ( v8 >= 0 )
            {
              v8 = BCryptFinishHash(hHash, pbOutput, 0x14u, v18);
              if ( v8 >= 0 )
              {
                *Guid = *(GUID *)pbOutput;
                Guid->Data1 = _byteswap_ulong(Guid->Data1);
                Guid->Data2 = __ROR2__(Guid->Data2, 8);
                Guid->Data3 = __ROR2__(Guid->Data3, 8) & 0xFFF | 0x5000;
                Guid->Data4[0] = Guid->Data4[0] & 0x3F | 0x80;
              }
            }
          }
        }
      }
      else
      {
        v8 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  else
  {
    v8 = v9;
  }
  if ( hHash )
  {
    BCryptDestroyHash(hHash);
  }
  if ( hAlgorithm )
  {
    BCryptCloseAlgorithmProvider(hAlgorithm, v11);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v8;
}

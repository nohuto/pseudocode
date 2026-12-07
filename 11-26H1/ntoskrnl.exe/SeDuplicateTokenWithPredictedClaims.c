/*
 * XREFs of SeDuplicateTokenWithPredictedClaims
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     RtlQueryPackageClaims
 *     SepAddTokenOriginClaim
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 */

__int64 __fastcall SeDuplicateTokenWithPredictedClaims(
        HANDLE TokenHandle,
        void *a2,
        char a3,
        __int64 a4,
        int a5,
        PVOID *a6)
{
  NTSTATUS v10; // eax
  int v11; // ebx
  bool v12; // di
  PVOID v13; // rcx
  __int64 v15; // r9
  char v16; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v17[7]; // [rsp+41h] [rbp-48h] BYREF
  PVOID Object; // [rsp+48h] [rbp-41h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v20[96]; // [rsp+58h] [rbp-31h] BYREF

  Object = 0LL;
  PkgClaim = 0LL;
  v17[0] = 0;
  v16 = 0;
  *a6 = 0LL;
  memset(v20, 0, 44);
  v10 = RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != STATUS_NOT_FOUND )
    {
LABEL_8:
      v13 = Object;
      goto LABEL_9;
    }
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v12 = (PkgClaim.Flags & 0x200000) != 0;
  }
  if ( !a4 && !v12 )
  {
    if ( v11 >= 0 )
    {
      return (unsigned int)v11;
    }
    goto LABEL_8;
  }
  *(_DWORD *)v20 = 48;
  memset(&v20[8], 0, 20);
  *(_OWORD *)&v20[32] = 0LL;
  v11 = SepDuplicateToken((__int64)TokenHandle, v20, 0, 1, 0, 0, 1, (char **)&Object);
  if ( v11 >= 0 )
  {
    if ( !v12 || (v11 = SepDesktopAppxSubProcessToken((PERESOURCE *)Object, 0LL, a2, v15, a3, v17, &v16), v11 >= 0) )
    {
      if ( !a4 || (v11 = SepAddTokenOriginClaim(a4, a5, (__int64)Object, 1), v11 >= 0) )
      {
        *a6 = Object;
        return (unsigned int)v11;
      }
    }
    goto LABEL_8;
  }
  v13 = 0LL;
  Object = 0LL;
LABEL_9:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  return (unsigned int)v11;
}

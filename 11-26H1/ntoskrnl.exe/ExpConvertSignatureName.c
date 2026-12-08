/*
 * XREFs of ExpConvertSignatureName
 * Callers:
 *     ExpTranslateArcPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputEFI
 *     ExpCreateOutputNT
 *     ExpFindDiskSignature
 *     ExpParseSignatureName
 *     ExpTranslateSymbolicLink
 *     swprintf_s
 */

NTSTATUS __fastcall ExpConvertSignatureName(
        int a1,
        char *a2,
        unsigned int *a3,
        wchar_t *a4,
        wchar_t *Src,
        unsigned int a6)
{
  int v6; // r12d
  NTSTATUS result; // eax
  char v11; // di
  int v12; // r12d
  wchar_t *Pool2; // rax
  WCHAR *v14; // rdi
  int v15; // r12d
  NTSTATUS OutputNT; // eax
  NTSTATUS v17; // ebx
  __int64 v18; // [rsp+20h] [rbp-69h]
  char v19[8]; // [rsp+40h] [rbp-49h] BYREF
  int v20; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v21; // [rsp+4Ch] [rbp-3Dh] BYREF
  __int64 v22; // [rsp+50h] [rbp-39h] BYREF
  __int64 v23; // [rsp+58h] [rbp-31h] BYREF
  __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-19h] BYREF
  GUID v27; // [rsp+80h] [rbp-9h] BYREF

  v6 = 0;
  *(_DWORD *)&v19[4] = 0;
  v21 = 0;
  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19[0] = 0;
  v27 = 0LL;
  v19[1] = 0;
  *(_OWORD *)P = 0LL;
  result = ExpParseSignatureName(a4, a6, &v27, (int *)&v19[4], &v22, &v23, (bool *)v19, &v19[1]);
  if ( result >= 0 )
  {
    if ( v19[1] == 1 && a1 == 4 )
    {
      return ExpCreateOutputEFI(a2, a3, &v27, (int *)&v19[4], &v22, &v23, Src, v19[0]);
    }
    v11 = v19[0];
    if ( !v19[0] )
    {
      v6 = *(_DWORD *)&v19[4];
    }
    v20 = v6;
    result = ExpFindDiskSignature(&v27, &v20, &v21, &v25, &v24, v19[0]);
    if ( result >= 0 )
    {
      v12 = v20;
      if ( v19[1] == 1 && (*(_DWORD *)&v19[4] != v20 || v22 != v25 || v23 != v24) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( a1 == 4 )
      {
        return ExpCreateOutputEFI(a2, a3, &v27, &v20, &v25, &v24, Src, v11);
      }
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5EuLL, 'rvnE');
      v14 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      LODWORD(v18) = v12;
      swprintf_s(Pool2, 0x2FuLL, L"\\Device\\Harddisk%lu\\Partition%lu", v21, v18);
      v15 = ExpTranslateSymbolicLink(v14, (UNICODE_STRING *)P);
      ExFreePoolWithTag(v14, 0);
      if ( v15 < 0 )
      {
        return v15;
      }
      if ( a1 == 3 )
      {
        OutputNT = ExpCreateOutputNT((__int64)a2, a3, (const wchar_t **)P, Src);
      }
      else
      {
        if ( a1 != 1 )
        {
          v17 = STATUS_INVALID_PARAMETER;
          goto LABEL_26;
        }
        OutputNT = ExpCreateOutputARC((__int64)a2, a3, (const UNICODE_STRING *)P, Src);
      }
      v17 = OutputNT;
LABEL_26:
      ExFreePoolWithTag(P[1], 0);
      return v17;
    }
  }
  return result;
}

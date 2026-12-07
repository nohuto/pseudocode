/*
 * XREFs of DplWrapDeriveKey
 * Callers:
 *     DplWrapProtect
 *     DplWrapUnprotect
 * Callees:
 *     __security_check_cookie
 *     EfspTraceLogAssert
 *     memmove
 */

__int64 __fastcall DplWrapDeriveKey(PUCHAR pbSecret, ULONG cbSecret, void *a3, unsigned int a4, __int64 a5)
{
  size_t v5; // r15
  UCHAR *v8; // rsi
  _BYTE *v9; // rdi
  _BYTE *Pool2; // rax
  int v11; // ebx
  UCHAR *v12; // rax
  size_t v13; // rcx
  _BYTE *v14; // rax
  __int64 v15; // rax
  UCHAR *v16; // rcx
  __int64 cbSecreta; // [rsp+28h] [rbp-D0h]
  char v19; // [rsp+40h] [rbp-B8h] BYREF
  int v20; // [rsp+44h] [rbp-B4h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-B0h] BYREF
  _DWORD v22[4]; // [rsp+50h] [rbp-A8h] BYREF
  PVOID v23; // [rsp+60h] [rbp-98h]
  UCHAR *v24; // [rsp+68h] [rbp-90h]
  __int128 v25; // [rsp+70h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-78h]
  _QWORD v27[2]; // [rsp+88h] [rbp-70h] BYREF
  int v28; // [rsp+98h] [rbp-60h]
  int v29; // [rsp+9Ch] [rbp-5Ch]
  char *v30; // [rsp+A0h] [rbp-58h]
  int v31; // [rsp+A8h] [rbp-50h]
  int v32; // [rsp+ACh] [rbp-4Ch]
  _BYTE *v33; // [rsp+B0h] [rbp-48h]

  v5 = a4;
  Src = a3;
  v22[2] = a4;
  phKey = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v19 = 0;
  v9 = 0LL;
  v23 = 0LL;
  v22[0] = 0;
  if ( pbSecret && cbSecret && a3 && a5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a4, 'KsfE');
    v9 = Pool2;
    v23 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_6;
    }
    memmove(Pool2, Src, v5);
    *(_QWORD *)&v25 = 0x300000000LL;
    *((_QWORD *)&v25 + 1) = v27;
    v27[0] = 14LL;
    v27[1] = L"SHA256";
    v29 = 13;
    v28 = 1;
    v30 = &v19;
    v32 = 14;
    v31 = v5;
    v33 = v9;
    v12 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbKeyObject, 'KsfE');
    v8 = v12;
    v24 = v12;
    if ( !v12 )
    {
LABEL_6:
      v11 = -1073741670;
LABEL_7:
      v20 = v11;
      goto LABEL_14;
    }
    v11 = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, v12, cbKeyObject, pbSecret, cbSecret, 0);
    v20 = v11;
    if ( v11 >= 0 )
    {
      LODWORD(cbSecreta) = 0;
      v11 = BCryptKeyDerivation((__int64)phKey, (__int64)&v25, a5, 32LL, (__int64)v22, cbSecreta);
      v20 = v11;
      if ( v11 >= 0 && v22[0] != 32 )
      {
        v11 = -1073741823;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v11 = -1073741811;
    v20 = -1073741811;
    EfspTraceLogAssert(0LL, 9, 324LL, 0xC000000D);
  }
LABEL_14:
  if ( v9 )
  {
    v13 = v5;
    v14 = v9;
    do
    {
      *v14++ = 0;
      --v13;
    }
    while ( v13 );
    ExFreePoolWithTag(v9, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  if ( v8 )
  {
    v15 = (unsigned int)cbKeyObject;
    v16 = v8;
    if ( (_DWORD)cbKeyObject )
    {
      do
      {
        *v16++ = 0;
        --v15;
      }
      while ( v15 );
    }
    ExFreePoolWithTag(v8, 'KsfE');
  }
  return (unsigned int)v11;
}

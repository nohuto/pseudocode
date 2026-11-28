/*
 * XREFs of DplWrapDeriveKey @ 0x140057004
 * Callers:
 *     DplWrapProtect @ 0x1400572D0 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140057C68 (DplWrapUnprotect.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapDeriveKey(PUCHAR pbSecret, ULONG cbSecret, void *a3, unsigned int a4, __int64 a5)
{
  size_t v5; // r15
  UCHAR *v8; // rsi
  _BYTE *v9; // rdi
  _BYTE *Pool2; // rax
  NTSTATUS v11; // ebx
  UCHAR *v12; // rax
  size_t v13; // rcx
  _BYTE *v14; // rax
  __int64 v15; // rax
  UCHAR *v16; // rcx
  char v18; // [rsp+40h] [rbp-B8h] BYREF
  int v19; // [rsp+44h] [rbp-B4h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-B0h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-A8h] BYREF
  void *v22; // [rsp+60h] [rbp-98h]
  UCHAR *v23; // [rsp+68h] [rbp-90h]
  __int128 v24; // [rsp+70h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-78h]
  _QWORD v26[2]; // [rsp+88h] [rbp-70h] BYREF
  int v27; // [rsp+98h] [rbp-60h]
  int v28; // [rsp+9Ch] [rbp-5Ch]
  char *v29; // [rsp+A0h] [rbp-58h]
  int v30; // [rsp+A8h] [rbp-50h]
  int v31; // [rsp+ACh] [rbp-4Ch]
  _BYTE *v32; // [rsp+B0h] [rbp-48h]

  v5 = a4;
  Src = a3;
  v21[2] = a4;
  phKey = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v18 = 0;
  v9 = 0LL;
  v22 = 0LL;
  v21[0] = 0;
  if ( pbSecret && cbSecret && a3 && a5 )
  {
    Pool2 = (_BYTE *)ExAllocatePool2(64LL, a4, 1265854021LL);
    v9 = Pool2;
    v22 = Pool2;
    if ( !Pool2 )
      goto LABEL_6;
    memmove(Pool2, Src, v5);
    *(_QWORD *)&v24 = 0x300000000LL;
    *((_QWORD *)&v24 + 1) = v26;
    v26[0] = 14LL;
    v26[1] = L"SHA256";
    v28 = 13;
    v27 = 1;
    v29 = &v18;
    v31 = 14;
    v30 = v5;
    v32 = v9;
    v12 = (UCHAR *)ExAllocatePool2(64LL, cbKeyObject, 1265854021LL);
    v8 = v12;
    v23 = v12;
    if ( !v12 )
    {
LABEL_6:
      v11 = -1073741670;
LABEL_7:
      v19 = v11;
      goto LABEL_14;
    }
    v11 = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, v12, cbKeyObject, pbSecret, cbSecret, 0);
    v19 = v11;
    if ( v11 >= 0 )
    {
      v11 = BCryptKeyDerivation(phKey, &v24, a5, 32LL, v21, 0);
      v19 = v11;
      if ( v11 >= 0 && v21[0] != 32 )
      {
        v11 = -1073741823;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v11 = -1073741811;
    v19 = -1073741811;
    EfspTraceLogAssert(0LL, 9LL, 324LL, 3221225485LL);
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
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  if ( v8 )
  {
    v15 = cbKeyObject;
    v16 = v8;
    if ( cbKeyObject )
    {
      do
      {
        *v16++ = 0;
        --v15;
      }
      while ( v15 );
    }
    ExFreePoolWithTag(v8, 0x4B736645u);
  }
  return (unsigned int)v11;
}

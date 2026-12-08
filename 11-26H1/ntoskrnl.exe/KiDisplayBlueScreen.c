/*
 * XREFs of KiDisplayBlueScreen
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     BgpFwAcquireLock
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     BgpFwReleaseLock
 *     HeadlessDispatch
 *     InbvAcquireDisplayOwnership
 *     IoSaveBugCheckProgress
 *     KeGetBugMessageText
 *     KiBugCheckConvertParameterValueToUnicodeString
 *     KiDumpParameterImages
 *     KiHeadlessDisplayString
 *     memcmp
 *     memset_0
 *     RtlStringCbPrintfExA
 */

__int64 __fastcall KiDisplayBlueScreen(char a1)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int16 Length; // r8
  char *Buffer; // r9
  __int64 v8; // r10
  __int64 i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned __int16 *v13; // rdi
  unsigned __int16 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 j; // rbx
  char v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+48h] [rbp-B8h] BYREF
  STRING v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24; // [rsp+70h] [rbp-90h]
  unsigned __int16 v25; // [rsp+72h] [rbp-8Eh]
  char *v26; // [rsp+78h] [rbp-88h]
  _DWORD v27[16]; // [rsp+80h] [rbp-80h] BYREF
  char pszDest[176]; // [rsp+C0h] [rbp-40h] BYREF
  char v29; // [rsp+170h] [rbp+70h] BYREF

  memset_0(&v23, 0, 0x60uLL);
  ppszDestEnd = 0LL;
  v20 = KiBugCheckData[0];
  v19[0] = 1;
  v22 = 0LL;
  HeadlessDispatch(0xEu, 0LL, 0LL, 0LL, 0LL);
  HeadlessDispatch(1u, (__int64)v19, 1uLL, 0LL, 0LL);
  HeadlessDispatch(0x14u, (__int64)&v20, 4uLL, 0LL, 0LL);
  IoSaveBugCheckProgress(129);
  v2 = *(_QWORD *)&KiBugCheckDriver;
  if ( *(_QWORD *)&KiBugCheckDriver
    || (KiDumpParameterImages(0LL, (__int64)&qword_140F28248, 4u, 0), (v2 = *(_QWORD *)&KiBugCheckDriver) != 0) )
  {
    if ( *(_WORD *)v2 == 30 && !memcmp(*(const void **)(v2 + 8), L"VerifierExt.sys", 0x1EuLL) )
    {
      v2 = 0LL;
    }
  }
  v3 = 0LL;
  v26 = &v29;
  v25 = 256;
  do
  {
    v4 = 2 * v3;
    v5 = &pszDest[38 * v3++ + 16];
    *(_QWORD *)&v27[2 * v4 + 2] = v5;
    v27[2 * v4] = 2490404;
  }
  while ( v3 != 4 );
  if ( KeGetBugMessageText(KiBugCheckData[0], &v22) )
  {
    Buffer = v22.Buffer;
    Length = v22.Length;
  }
  else
  {
    RtlStringCbPrintfExA(pszDest, 0xBuLL, &ppszDestEnd, 0LL, 0, "0x%08x", LODWORD(KiBugCheckData[0]));
    Length = (_WORD)ppszDestEnd - (unsigned __int16)pszDest;
    Buffer = pszDest;
  }
  v8 = (__int64)v26;
  if ( Length >= (unsigned __int16)((v25 >> 1) - 1) )
  {
    Length = (v25 >> 1) - 1;
  }
  for ( i = 0LL; (unsigned __int16)i < Length; *(_WORD *)(v8 + 2 * v10) = Buffer[v10] )
  {
    v10 = (unsigned __int16)i;
    LOWORD(i) = i + 1;
  }
  v11 = (unsigned __int16)i;
  LOWORD(i) = 2 * i;
  v24 = i;
  *(_WORD *)(v8 + 2 * v11) = 0;
  InbvAcquireDisplayOwnership(v11, i);
  IoSaveBugCheckProgress(130);
  v12 = KiBugCheckData[0];
  v23 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF4910 & 2) != 0 )
  {
    if ( FeatureEnabledBsodRejuvenation )
    {
      BgpFwDisplayBugCheckScreenModernized(v12, (__int64)&qword_140F28248, (unsigned __int16 *)v2, (__int64)&v23, a1);
    }
    else
    {
      BgpFwDisplayBugCheckScreen(v12, (__int64)&qword_140F28248, (unsigned __int16 *)v2, &v23, a1);
    }
  }
  BgpFwReleaseLock();
  IoSaveBugCheckProgress(128);
  v13 = (unsigned __int16 *)v23;
  if ( (_QWORD)v23 && (v14 = (unsigned __int16 *)*((_QWORD *)&v23 + 1)) != 0LL )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)v13 + 1), *v13);
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)v14 + 1), *v14);
  }
  else
  {
    v15 = 0LL;
    do
    {
      v16 = (unsigned int)(v15 + 1);
      KiBugCheckConvertParameterValueToUnicodeString(KiBugCheckData[v16], (__int64)&v27[4 * v15]);
      v15 = (unsigned int)v16;
    }
    while ( (unsigned int)v16 < 4 );
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)v26, v24);
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(
      *(_QWORD *)(*(_QWORD *)&KiBugCheckDriver + 8LL),
      (unsigned __int16)**(_WORD **)&KiBugCheckDriver);
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  for ( j = 0LL; j != 4; ++j )
  {
    KiHeadlessDisplayString(*(_QWORD *)&v27[4 * j + 2], LOWORD(v27[4 * j]));
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  }
  return KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
}

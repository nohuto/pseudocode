/*
 * XREFs of TextToBinary @ 0x1801F46B4
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1801FF1F8 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?TTBChar64ToByte@@YAEG@Z @ 0x1801F4664 (-TTBChar64ToByte@@YAEG@Z.c)
 */

__int64 __fastcall TextToBinary(__int64 a1, __int16 *a2, IStream *a3)
{
  int v5; // ebx
  int v6; // edi
  unsigned int v7; // esi
  char v8; // al
  __int64 v9; // r8
  unsigned __int8 v10; // r9
  __int64 v11; // r8
  char v13; // [rsp+20h] [rbp-208h] BYREF
  _BYTE v14[479]; // [rsp+21h] [rbp-207h] BYREF

  v13 = 0;
  v5 = 0;
  memset_0(v14, 0, sizeof(v14));
  v6 = 0;
  v7 = 0;
  do
  {
    if ( !*a2 )
      break;
    v8 = TTBChar64ToByte(*a2);
    v10 = v8;
    if ( v6 )
      v8 <<= v6;
    v14[v9 - 1] |= v8;
    v6 += 6;
    if ( v6 >= 8 )
    {
      ++v7;
      v11 = v9 + 1;
      v6 -= 8;
      if ( v6 )
      {
        v14[v11 - 1] = v10 >> (6 - v6);
      }
      else if ( v11 == 480 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, char *, __int64, _QWORD))a3->Write)(a3, &v13, 480LL, 0LL);
        if ( v5 >= 0 )
          memset_0(&v13, 0, 0x1E0uLL);
        v7 = 0;
      }
    }
    ++a2;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(IStream *, char *, _QWORD, _QWORD))a3->Write)(a3, &v13, v7, 0LL);
    IStream_Reset(a3);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z @ 0x1803567E0
 * Callers:
 *     ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018 (-_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z.c)
 *     ?_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z @ 0x18036B194 (-_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall TileDUIHelpers::InitializeUIAProperty(
        TileDUIHelpers *this,
        const OLECHAR *a2,
        const OLECHAR *a3,
        unsigned __int16 *a4)
{
  const OLECHAR *v7; // r14
  const OLECHAR *v8; // rdi
  __int64 result; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  struct tagVARIANT v13; // [rsp+40h] [rbp-28h] BYREF

  memset_0(a4, 0, 0x38uLL);
  v7 = &pszStr1;
  v8 = &pszStr1;
  if ( a2 )
    v8 = a2;
  if ( a3 )
    v7 = a3;
  memset_0(v12, 0, 0x38uLL);
  LODWORD(v12[0]) = 30026;
  result = InitVariantFromString(v8, (struct tagVARIANT *)((char *)v12 + 8));
  if ( (int)result >= 0 )
  {
    result = InitVariantFromString(v7, &v13);
    if ( (int)result >= 0 )
    {
      v10 = v12[1];
      *(_OWORD *)a4 = v12[0];
      v11 = *(_OWORD *)&v13.vt;
      *((_OWORD *)a4 + 1) = v10;
      *(_QWORD *)&v10 = v13.pRecInfo;
      *((_OWORD *)a4 + 2) = v11;
      *((_QWORD *)a4 + 6) = v10;
    }
  }
  return result;
}

/*
 * XREFs of ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x18031010C
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1803128F0 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180466ACC (_lambda_25088ad30e95fe8f134bb810d944a9e2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::CreateSafeArrayAndPutElement(
        AccessibilityHelpers *this,
        struct IRawElementProviderSimple *a2,
        struct tagVARIANT *a3)
{
  SAFEARRAY *Vector; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  __int128 v10; // xmm6
  struct IRawElementProviderSimpleVtbl *pRecInfo; // xmm7_8
  VARIANTARG pvarg; // [rsp+20h] [rbp-58h] BYREF
  LONG rgIndices; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(&pvarg);
  Vector = SafeArrayCreateVector(0xDu, 0, 1u);
  pvarg.llVal = (LONGLONG)Vector;
  if ( Vector )
  {
    rgIndices = 0;
    pvarg.vt = 8205;
    v9 = SafeArrayPutElement(Vector, &rgIndices, this);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = *(_OWORD *)&pvarg.vt;
      pRecInfo = (struct IRawElementProviderSimpleVtbl *)pvarg.pRecInfo;
      VariantInit(&pvarg);
      *(_OWORD *)&a2->lpVtbl = v10;
      v6 = 0;
      a2[2].lpVtbl = pRecInfo;
      goto LABEL_7;
    }
    v8 = (unsigned int)v9;
    v7 = 274LL;
  }
  else
  {
    v6 = -2147024882;
    v7 = 269LL;
    v8 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\inc\\AccessibilityHelpers.h", (const char *)v8);
LABEL_7:
  VariantClear(&pvarg);
  return v6;
}

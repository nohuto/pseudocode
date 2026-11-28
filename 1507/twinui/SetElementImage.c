/*
 * XREFs of SetElementImage @ 0x18036115C
 * Callers:
 *     BindImages @ 0x180360668 (BindImages.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 */

__int64 __fastcall SetElementImage(__int64 a1, DirectUI::Element *a2)
{
  unsigned int Height; // ebx
  unsigned int Width; // eax
  int v6; // edi
  struct tagSIZE v7; // r8
  const struct DirectUI::PropertyInfo *v8; // rax
  BitmapHelpers *v10; // [rsp+50h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+40h] BYREF
  struct DirectUI::Value *v12; // [rsp+68h] [rbp+48h] BYREF

  Height = DirectUI::Element::GetHeight(a2);
  Width = DirectUI::Element::GetWidth(a2);
  v10 = 0LL;
  pv = (LPVOID)__PAIR64__(Height, Width);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, BitmapHelpers **))(*(_QWORD *)a1 + 48LL))(a1, pv, &v10);
  if ( v6 >= 0 )
  {
    LOBYTE(v7.cx) = -1;
    v12 = 0LL;
    v6 = BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha(
           (struct ISharedBitmap *)v10,
           (struct ISharedBitmap *)pv,
           v7,
           &v12);
    if ( v6 >= 0 )
    {
      v8 = DirectUI::Element::ContentProp();
      DirectUI::Element::SetValue(a2, v8, 1, v12);
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 56LL))(a1, &pv) >= 0 )
        v6 = DirectUI::Element::SetAccName(a2, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    CValuePtr::Release(&v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}

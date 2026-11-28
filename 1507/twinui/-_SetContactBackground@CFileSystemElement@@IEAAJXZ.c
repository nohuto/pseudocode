/*
 * XREFs of ?_SetContactBackground@CFileSystemElement@@IEAAJXZ @ 0x1803686AC
 * Callers:
 *     ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710 (-LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 *     ?LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z @ 0x1803248C0 (-LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CFileSystemElement::_SetContactBackground(CFileSystemElement *this)
{
  DirectUI::Element *v1; // rbx
  int v2; // edi
  const struct DirectUI::PropertyInfo *v4; // rax
  DirectUI::Value *Value; // rbx
  int v6; // eax
  struct ISharedBitmap **v7; // r8
  struct tagSIZE v8; // r8
  DirectUI::Element *v9; // rbx
  const struct DirectUI::PropertyInfo *v10; // rax
  DirectUI::Value *v12; // [rsp+40h] [rbp+20h] BYREF
  BitmapHelpers *v13; // [rsp+48h] [rbp+28h] BYREF
  struct ISharedBitmap *v14; // [rsp+50h] [rbp+30h]

  v1 = (DirectUI::Element *)*((_QWORD *)this + 58);
  v2 = 0;
  v12 = 0LL;
  v4 = DirectUI::Element::ContentProp();
  Value = DirectUI::Element::GetValue(v1, v4, 1, 0LL);
  CValuePtr::Release(&v12);
  v12 = Value;
  if ( !Value || DirectUI::Value::GetType(Value) != 11 )
  {
    v6 = *((_DWORD *)this + 221);
    v13 = 0LL;
    LODWORD(v14) = v6;
    HIDWORD(v14) = *((_DWORD *)this + 222);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    v2 = BitmapHelpers::LoadBitmapFromResource((BitmapHelpers *)0x1324, &v13, v7);
    if ( v2 >= 0 )
    {
      LOBYTE(v8.cx) = -1;
      v2 = BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha((struct ISharedBitmap *)v13, v14, v8, &v12);
      if ( v2 >= 0 )
      {
        v9 = (DirectUI::Element *)*((_QWORD *)this + 58);
        v10 = DirectUI::Element::ContentProp();
        v2 = DirectUI::Element::SetValue(v9, v10, 1, v12);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  }
  CValuePtr::Release(&v12);
  return (unsigned int)v2;
}

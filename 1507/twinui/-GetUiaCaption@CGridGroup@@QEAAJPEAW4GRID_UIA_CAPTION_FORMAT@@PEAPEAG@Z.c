/*
 * XREFs of ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94
 * Callers:
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z @ 0x1802E7D60 (-SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z.c)
 *     ?_UpdateAccName@CGridGroup@@AEAAXXZ @ 0x1802E9C14 (-_UpdateAccName@CGridGroup@@AEAAXXZ.c)
 *     ?_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802F8FBC (-_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 */

__int64 __fastcall CGridGroup::GetUiaCaption(CGridGroup *this, enum GRID_UIA_CAPTION_FORMAT *a2, unsigned __int16 **a3)
{
  int v6; // ebx
  unsigned __int16 *v7; // rcx
  CSubView *AncestorElement; // rax
  __int64 v9; // rdi
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  struct IGridDuiServices *v15; // [rsp+78h] [rbp+38h] BYREF

  *(_DWORD *)a2 = 0;
  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v11,
         (__int64 *)this + 66);
  if ( v6 >= 0 )
  {
    v7 = v11;
    if ( !v11 || !*v11 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      AncestorElement = _FindAncestorElement(this, CSubView::s_pClassInfo);
      CSubView::GetDuiServices(AncestorElement, &v15);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v6 = (*(__int64 (__fastcall **)(struct IGridDuiServices *, _QWORD, __int64 *))(*(_QWORD *)v15 + 32LL))(
             v15,
             *((_QWORD *)this + 30),
             &v14);
      if ( v6 >= 0 )
      {
        v9 = v14;
        *(_DWORD *)a2 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v9 + 136LL))(
               v9,
               &PKEY_ItemNameDisplay,
               &v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v7 = v11;
    }
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v6;
}

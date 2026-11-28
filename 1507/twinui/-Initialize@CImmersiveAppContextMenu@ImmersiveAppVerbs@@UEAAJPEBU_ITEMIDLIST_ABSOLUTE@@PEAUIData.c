/*
 * XREFs of ?Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180286830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::Initialize(
        ImmersiveAppVerbs::CImmersiveAppContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IDataObject **)this + 2) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IDataObject *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))a3->AddRef)(
        a3,
        a2,
        a3,
        a4);
    v7 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return 0LL;
}

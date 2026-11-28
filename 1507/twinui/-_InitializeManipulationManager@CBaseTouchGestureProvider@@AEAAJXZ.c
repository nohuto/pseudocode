/*
 * XREFs of ?_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ @ 0x1805833A8
 * Callers:
 *     ?_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x18058342C (-_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583314 (-_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_InitializeManipulationManager(CBaseTouchGestureProvider *this)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
    CBaseTouchGestureProvider::_FindTouchScrollViewers(this);
  if ( !*((_QWORD *)this + 12) )
  {
    Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 21));
    DUI_GetElementRootHWND(Root, (HWND *)this + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
    return (unsigned int)CoCreateInstance(
                           &CLSID_DirectManipulationManager,
                           0LL,
                           1u,
                           &GUID_fbf5d3b4_70c7_4163_9322_5a6f660d6fbc,
                           (LPVOID *)this + 12);
  }
  return v1;
}

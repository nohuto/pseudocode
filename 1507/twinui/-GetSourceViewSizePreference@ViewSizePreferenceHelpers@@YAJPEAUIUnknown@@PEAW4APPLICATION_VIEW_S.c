/*
 * XREFs of ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180004E40
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1800047F8 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 * Callees:
 *     ?GetSourceViewToPosition@CSourceViewSizePreference@@UEAAJPEAPEAUHWND__@@@Z @ 0x180022580 (-GetSourceViewToPosition@CSourceViewSizePreference@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreference(
        IUnknown *punk,
        struct IUnknown *a2,
        HWND *a3,
        HWND *a4)
{
  HRESULT v7; // ebx
  __int64 (__fastcall *v8)(CSourceViewSizePreference *__hidden, HWND *); // rdi
  int SourceViewToPosition; // eax
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  LODWORD(a2->__vftable) = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v7 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_LaunchSourceViewSizePreference,
         &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
         &ppvOut);
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2) < 0 )
      LODWORD(a2->__vftable) = 0;
    v8 = *(__int64 (__fastcall **)(CSourceViewSizePreference *__hidden, HWND *))(*(_QWORD *)ppvOut + 24LL);
    if ( v8 == CSourceViewSizePreference::GetSourceViewToPosition )
      SourceViewToPosition = CSourceViewSizePreference::GetSourceViewToPosition((CSourceViewSizePreference *)ppvOut, a3);
    else
      SourceViewToPosition = v8((CSourceViewSizePreference *)ppvOut, a3);
    v7 = SourceViewToPosition;
    if ( SourceViewToPosition >= 0 )
      v7 = *a3 == 0LL ? 0x80070490 : 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v7;
}

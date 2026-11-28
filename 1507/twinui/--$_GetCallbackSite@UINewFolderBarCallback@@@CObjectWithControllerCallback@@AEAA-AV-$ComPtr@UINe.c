/*
 * XREFs of ??$_GetCallbackSite@UINewFolderBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UINewFolderBarCallback@@@WRL@Microsoft@@XZ @ 0x1804300B8
 * Callers:
 *     ?_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x180435688 (-_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall CObjectWithControllerCallback::_GetCallbackSite<INewFolderBarCallback>(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      &GUID_6bb18257_a19d_4b38_b9f1_1b2b406d4c73,
      a2);
  }
  return a2;
}

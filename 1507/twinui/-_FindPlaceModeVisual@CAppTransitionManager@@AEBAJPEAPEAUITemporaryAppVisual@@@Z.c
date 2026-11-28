/*
 * XREFs of ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1801DA9E4
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_FindPlaceModeVisual(
        CAppTransitionManager *this,
        struct ITemporaryAppVisual **a2)
{
  __int64 v2; // rdi
  int v4; // esi
  unsigned int i; // ebp
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  struct ITemporaryAppVisual **v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *((_QWORD *)this + 23);
  v4 = -2147467259;
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(__int64, struct ITemporaryAppVisual ***))(*(_QWORD *)v2 + 24LL))(v2, &v9) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v9; ++i )
      {
        if ( v4 >= 0 )
          break;
        v6 = *((_QWORD *)this + 23);
        v8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
               &v8) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == 8 )
        {
          v4 = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
    }
  }
  return (unsigned int)v4;
}

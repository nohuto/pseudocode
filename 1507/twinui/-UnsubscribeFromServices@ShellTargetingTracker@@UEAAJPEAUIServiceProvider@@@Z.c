/*
 * XREFs of ?UnsubscribeFromServices@ShellTargetingTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellTargetingTracker::UnsubscribeFromServices(
        ShellTargetingTracker *this,
        struct IServiceProvider *a2)
{
  unsigned int v2; // ebp

  v2 = *((_DWORD *)this + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15), v2);
    *((_DWORD *)this + 32) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  return 0LL;
}

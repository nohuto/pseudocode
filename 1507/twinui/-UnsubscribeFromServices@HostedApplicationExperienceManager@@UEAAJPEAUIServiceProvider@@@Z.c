/*
 * XREFs of ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180108C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::UnsubscribeFromServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *, __int64))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
           &v5,
           -2LL) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *((_QWORD *)this + 11));
      *((_QWORD *)this + 11) = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return 0LL;
}

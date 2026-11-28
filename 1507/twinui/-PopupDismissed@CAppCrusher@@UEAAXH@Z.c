/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x1801CB1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this, unsigned int a2)
{
  __int64 *v2; // rdi
  IUnknown *v4; // rcx
  __int64 v6; // rdi

  v2 = (__int64 *)((char *)this + 168);
  v4 = (IUnknown *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
    AC_CLOSE_INFO::Clear((CAppCrusher *)((char *)this + 136));
    v6 = *((_QWORD *)this + 22);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 22);
    }
  }
}

/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x180486790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804870C8 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IAnimatedWallpaper *a2)
{
  bool IsAnimating; // al
  __int64 v5; // r8
  __int64 v6; // rdi

  IsAnimating = CDesktopBrowser::_IsAnimating((CDesktopBrowser *)((char *)this - 72));
  v6 = *((_QWORD *)this + 109);
  if ( IsAnimating )
  {
    if ( v6 )
    {
      LOBYTE(v5) = -1;
      (*(void (__fastcall **)(_QWORD, struct IAnimatedWallpaper *, __int64))(*(_QWORD *)v6 + 32LL))(
        *((_QWORD *)this + 109),
        a2,
        v5);
      DwmFlush();
    }
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*((_QWORD *)this + 109));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 109) + 16LL))(*((_QWORD *)this + 109));
    *((_QWORD *)this + 109) = 0LL;
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}

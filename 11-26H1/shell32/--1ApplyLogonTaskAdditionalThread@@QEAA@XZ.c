/*
 * XREFs of ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x180225570
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18022532C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$1 @ 0x1805D15CD (_CDesktopBrowser--_OnCreateApiSurface_--_1_--dtor$1.c)
 * Callees:
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1801B7888 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 */

void __fastcall ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread(
        ApplyLogonTaskAdditionalThread *this,
        __int64 a2)
{
  if ( *(int *)this < 5 )
    SetLogonTaskAdditionalThread(*(_DWORD *)this, a2, 0, 0);
}

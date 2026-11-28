/*
 * XREFs of ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x180139F90
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18013A0AC (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::_UnregisterDiskEventNotification(
        CAppResolverNotifyWnd *this,
        unsigned int a2)
{
  __int64 v2; // rax
  ULONG v3; // edx

  if ( a2 >= 0xB )
    return 2147942487LL;
  v2 = a2;
  v3 = *((_DWORD *)this + a2 + 6);
  if ( !v3 )
    return 1LL;
  *((_DWORD *)this + v2 + 6) = 0;
  return !SHChangeNotifyDeregister(v3) ? 0x80004005 : 0;
}

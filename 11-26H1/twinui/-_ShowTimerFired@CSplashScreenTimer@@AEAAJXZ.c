/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D5A8
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034D7AC (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D538 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18034D55C (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(HWND *this)
{
  __int64 *v2; // r14
  int v3; // ebx
  _BYTE *v4; // rax
  __int64 v5; // rbx
  UINT v6; // r8d
  UINT v7; // esi
  bool v8; // zf
  int v9; // eax
  _QWORD v11[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 pvData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)(this + 5),
    v11);
  v2 = (__int64 *)v11[0];
  if ( *(_QWORD *)v11[0] )
  {
    v3 = 0;
    v4 = (char *)this + 114;
    if ( !*((_BYTE *)this + 114) )
    {
      v3 = CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)this);
      v4 = (char *)this + 114;
      if ( v3 >= 0 && !*((_BYTE *)this + 113) )
      {
        pvData = *v2;
        v5 = pvData;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pvData);
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
        if ( v3 >= 0 )
        {
          *((_BYTE *)this + 114) = 1;
          if ( ((_BYTE)this[15] & 0x40) != 0 || (v6 = *((_DWORD *)this + 31)) == 0 || *((_BYTE *)this + 112) )
            v3 = CSplashScreenTimer::_MinLifetimeTimerFired((CSplashScreenTimer *)this);
          else
            SetTimer(this[13], 1uLL, v6, 0LL);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pvData);
        v4 = (char *)this + 114;
      }
    }
  }
  else
  {
    v3 = -2147418113;
    v4 = (char *)this + 114;
  }
  if ( *v4 && *((_BYTE *)this + 116) )
  {
    LODWORD(pvData) = 0;
    pcbData = 4;
    v7 = 17000;
    v8 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
           0LL,
           0x10u,
           0LL,
           &pvData,
           &pcbData) == 0;
    v9 = 17000;
    if ( v8 )
      v9 = pvData;
    if ( v9 && ((_BYTE)this[15] & 0x10) == 0 )
    {
      LODWORD(pvData) = 0;
      pcbData = 4;
      if ( !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
              0LL,
              0x10u,
              0LL,
              &pvData,
              &pcbData) )
        v7 = pvData;
      SetTimer(this[13], 3uLL, v7, 0LL);
    }
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
  return (unsigned int)v3;
}

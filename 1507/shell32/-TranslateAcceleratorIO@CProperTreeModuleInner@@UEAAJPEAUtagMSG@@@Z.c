/*
 * XREFs of ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1803DE660
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x1800FDAB4 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x1803E6440 (-TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CProperTreeModuleInner::TranslateAcceleratorIO(CProperTreeHost **this, struct tagMSG *a2)
{
  unsigned int v4; // ebp
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  if ( a2->message == 256 )
  {
    if ( a2->wParam == 13 && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0;
    }
    else if ( this[8] )
    {
      if ( (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus(this - 29) )
      {
        v4 = CProperTreeHost::TranslateAcceleratorW(this[8], a2);
        if ( v4 )
        {
          if ( IUnknown_QueryService(
                 (IUnknown *)*(this - 3),
                 &IID_IFrameManager,
                 &GUID_31e4fa78_02b4_419f_9430_7b7585237c77,
                 &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v6) >= 0 )
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v6)(
                     v6,
                     &GUID_1ef6ce7f_1054_4ac6_a276_24426ebbc7fb,
                     &v7) >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v7 + 24LL))(v7, a2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
    }
  }
  return v4;
}

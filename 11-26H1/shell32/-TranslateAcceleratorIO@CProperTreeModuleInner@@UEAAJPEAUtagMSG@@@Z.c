/*
 * XREFs of ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1801F0D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x18017D1C8 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x1803B959C (-TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::TranslateAcceleratorIO(CProperTreeHost **this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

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
      if ( (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus(this - 30) )
      {
        v4 = CProperTreeHost::TranslateAcceleratorW(this[8], a2);
        if ( v4 )
        {
          v5 = (IUnknown *)*(this - 3);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(v5, &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut) >= 0 )
          {
            v8 = 0LL;
            if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v8) >= 0 )
            {
              v7 = 0LL;
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                     v8,
                     &GUID_1ef6ce7f_1054_4ac6_a276_24426ebbc7fb,
                     &v7) >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v7 + 24LL))(v7, a2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
    }
  }
  return v4;
}

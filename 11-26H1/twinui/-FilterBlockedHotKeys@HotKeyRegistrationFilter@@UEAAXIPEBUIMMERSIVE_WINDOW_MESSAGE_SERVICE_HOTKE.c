/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x18036E150
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAPEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@QEAPEBU2@$$QEAPEBU2@@Z @ 0x18036E018 (--$_Emplace_reallocate@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@-$vector@PEBUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HotKeyRegistrationFilter::FilterBlockedHotKeys(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int v8; // ebx
  unsigned int *v9; // rsi
  _BYTE *v10; // rdx
  unsigned int *v11; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v8 = 0;
    v9 = a3;
    do
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *v9) )
      {
        v10 = *(_BYTE **)(a4 + 8);
        v11 = &a3[4 * v8];
        if ( v10 == *(_BYTE **)(a4 + 16) )
        {
          std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Emplace_reallocate<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>(
            (const void **)a4,
            v10,
            (__int64 *)&v11);
        }
        else
        {
          *(_QWORD *)v10 = &a3[4 * v8];
          *(_QWORD *)(a4 + 8) += 8LL;
        }
      }
      ++v8;
      v9 += 4;
    }
    while ( v8 < a2 );
  }
}

/*
 * XREFs of ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18037B400 (-ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x18037B740 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x18037B830 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x18037B960 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037C070 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18033A57C (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenCallBroker::_ResetCallState(__int64 a1, char a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  unsigned int v6; // ebp
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  void *v11; // rcx
  int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rax
  void *v15; // rcx

  KillTimer(*(HWND *)(a1 + 80), 1uLL);
  KillTimer(*(HWND *)(a1 + 80), 2uLL);
  *(_QWORD *)(a1 + 176) = 0LL;
  v4 = *(_DWORD *)(a1 + 220);
  *(GUID *)(a1 + 136) = GUID_NULL;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 32LL))(*(_QWORD *)(a1 + 240), v4);
    *(_DWORD *)(a1 + 220) = 0;
  }
  v5 = *(_DWORD *)(a1 + 224);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 80LL))(*(_QWORD *)(a1 + 248), v5);
    *(_DWORD *)(a1 + 224) = 0;
  }
  v6 = *(_DWORD *)(a1 + 228);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), v6);
    *(_DWORD *)(a1 + 228) = 0;
  }
  v7 = *(_DWORD *)(a1 + 232);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 296) + 48LL))(*(_QWORD *)(a1 + 296), v7);
    *(_DWORD *)(a1 + 232) = 0;
  }
  v8 = *(_QWORD *)(a1 + 312);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v8 + 296LL))(*(_QWORD *)(a1 + 312), 1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 312));
  }
  v9 = *(_QWORD *)(a1 + 336);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(*(_QWORD *)(a1 + 336), 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 336));
  }
  v10 = *(_QWORD *)(a1 + 168);
  if ( v10 )
  {
    _InterlockedExchange((volatile __int32 *)(v10 + 16), 1);
    UnmapViewOfFile(*(LPCVOID *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 160) )
    SafeCloseHandle((void **)(a1 + 160));
  v11 = *(void **)(a1 + 152);
  if ( v11 )
  {
    SetEvent(v11);
    SafeCloseHandle((void **)(a1 + 152));
  }
  v12 = 0;
  v13 = a1 + 96;
  v14 = 0LL;
  do
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 8 * (v14 + 2 * v14 + 11)));
    v15 = *(void **)v13;
    *(_BYTE *)(v13 + 8) = 0;
    if ( v15 )
    {
      DwmUnregisterThumbnail(v15);
      *(_QWORD *)v13 = 0LL;
    }
    ++v12;
    v13 += 24LL;
    v14 = v12;
  }
  while ( (unsigned __int64)v12 < 2 );
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 1;
  CLockScreenCallBroker::_DisposeCallUI((CLockScreenCallBroker *)a1, (unsigned __int8)(a2 & 2) >> 1);
}

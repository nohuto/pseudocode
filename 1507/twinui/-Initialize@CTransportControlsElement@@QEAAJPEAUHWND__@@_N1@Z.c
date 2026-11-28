/*
 * XREFs of ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N1@Z @ 0x180508A74
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180504C94 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800C7BDC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18050989C (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x180509924 (-_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ.c)
 *     ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@_N@Z @ 0x18050D6E0 (--0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CTransportControlsElement::Initialize(CTransportControlsElement *this, HWND a2, bool a3, char a4)
{
  CTransportControlsManager *v8; // rax
  int NextButtons; // ecx
  struct TaskScheduler **v10; // rdx

  if ( !*((_QWORD *)this + 11) )
  {
    v8 = (CTransportControlsManager *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v8 = CTransportControlsManager::CTransportControlsManager(v8, this, a2, a3);
    *((_QWORD *)this + 11) = v8;
  }
  if ( *((_QWORD *)this + 11) )
  {
    *((_BYTE *)this + 78) = a4;
    NextButtons = CTransportControlsElement::_InitializePrevNextButtons(this);
    if ( NextButtons >= 0 )
    {
      NextButtons = CTransportControlsElement::_InitializeSwitcherButton(this);
      if ( NextButtons >= 0 )
      {
        NextButtons = 0;
        v10 = (struct TaskScheduler **)(*((_QWORD *)this + 11) + 144LL);
        if ( !*v10 )
          return (unsigned int)shell::TaskScheduler::CreateInstance(
                                 &CTransportControlsManager::TOID_MTC_TaskScheduler,
                                 v10);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)NextButtons;
}

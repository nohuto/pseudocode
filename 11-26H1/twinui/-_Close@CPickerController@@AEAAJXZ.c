/*
 * XREFs of ?_Close@CPickerController@@AEAAJXZ @ 0x1802B2B30
 * Callers:
 *     ?Cancel@CPickerController@@UEAAJXZ @ 0x1802AE130 (-Cancel@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1802B0700 (-OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 *     ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1802B0830 (-OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPickerController::_Close(CPickerController *this, __int64 a2, __int64 a3)
{
  CTouchViewPerfTrackCallback *v3; // rbx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  __int64 v7; // rcx

  v3 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 54);
  if ( v3 )
  {
    if ( *((_BYTE *)v3 + 24) || *((_BYTE *)v3 + 26) || *((_BYTE *)v3 + 28) || *((_BYTE *)v3 + 30) )
      CTouchViewPerfTrackCallback::OnExplorerDisplayed(*((CTouchViewPerfTrackCallback **)this + 54), 0xFFFFFFFFLL, a3);
    if ( *((_BYTE *)v3 + 25) || *((_BYTE *)v3 + 27) || *((_BYTE *)v3 + 29) || *((_BYTE *)v3 + 31) )
      CTouchViewPerfTrackCallback::OnExplorerReady(v3, 0xFFFFFFFF, a3);
  }
  if ( *((_DWORD *)this + 217) )
  {
    v5 = *((_QWORD *)this + 53);
    if ( v5 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 32LL);
LABEL_17:
      v6();
      goto LABEL_18;
    }
    v7 = *((_QWORD *)this + 52);
    if ( v7 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v7 + 136LL);
      goto LABEL_17;
    }
  }
LABEL_18:
  (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 136LL))(this);
  return 0LL;
}

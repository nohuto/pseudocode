/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803C6094
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803C5AF8 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1801B2848 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1801BA710 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803C4EAC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803C68D8 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  _QWORD *v4; // r8
  BOOL v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = (_QWORD *)((char *)this + 512);
    v5 = *(_DWORD *)(*((_QWORD *)this + 32) + 168LL) == 1 && *v4 < *((_QWORD *)a2 + 3);
    *((_QWORD *)this + 61) = *(_QWORD *)a2;
    *((_QWORD *)this + 62) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 63) = *((_QWORD *)a2 + 2);
    *v4 = *((_QWORD *)a2 + 3);
    operator delete(a2, (const struct std::nothrow_t *)0x20);
    if ( v5 )
      CProgressDialogUI::_ChangeHeader(this, v6, v7);
    if ( !*((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 99) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v8 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v8 + 140) && !*(_DWORD *)(v8 + 124) )
  {
    if ( (*(_BYTE *)(v8 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}

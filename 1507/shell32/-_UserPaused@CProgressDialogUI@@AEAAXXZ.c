/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18032CDE8
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x18032A470 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x18032C318 (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18032C378 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18032C880 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::_UserPaused(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  __int64 v9; // rdx
  unsigned __int16 v10; // r8
  void *v11; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 31);
  v5 = 3;
  v6 = 32917LL;
  if ( *(_DWORD *)(v3 + 128) )
  {
    *(_DWORD *)(v3 + 128) = 0;
    v5 = 1;
    v6 = 32918LL;
  }
  else
  {
    *(_DWORD *)(v3 + 128) = 1;
  }
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v6,
              a3,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              v11,
              &hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, v5);
  CProgressDialogUI::_ChangeHeader(this, v7, v8);
  CProgressDialogUI::_PauseAnimation(this, *(unsigned int *)(*((_QWORD *)this + 31) + 128LL));
  if ( (*(_BYTE *)(*((_QWORD *)this + 31) + 168LL) & 2) != 0 )
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats((LONGLONG *)this, v9, v10);
  else
    CProgressDialogUI::_UpdateTimedStats(this, 1);
}

/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 */

void __fastcall CProgressDialogUI::_UserPaused(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  unsigned int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 32);
  if ( *(_DWORD *)(v3 + 128) )
  {
    v5 = 1;
    v6 = 32918;
    v7 = 0;
  }
  else
  {
    v5 = 3;
    v6 = 32917;
    v7 = 1;
  }
  *(_DWORD *)(v3 + 128) = v7;
  hMem = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v6,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v12,
              (char *)&hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 41), (__int64)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, v5);
  CProgressDialogUI::_ChangeHeader(this, v8, v9);
  if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 2) != 0 )
  {
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v10, v11);
  }
  else
  {
    CProgressDialogUI::_UpdateTimedStats(this, 1);
  }
}

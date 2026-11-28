/*
 * XREFs of ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x180308420
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1803082F8 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18030A4C8 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IShellItemArray *a2,
        unsigned int a3)
{
  int v3; // r14d
  int v4; // esi
  unsigned int i; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  _DWORD *v10; // rax
  int v12; // [rsp+20h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v13; // [rsp+24h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v14; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v15; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0;
  for ( i = 0; i < a3; ++i )
  {
    lpVtbl = a2->lpVtbl;
    v15 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(a2, i, &v15) >= 0 )
    {
      v13 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
      v14 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
      v12 = 0;
      if ( (int)_QueryConnectionAndDisplayStateFromItem(v15, &v13, &v14, &v12) >= 0 )
      {
        v4 |= v12;
        if ( v13 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
        {
          if ( (unsigned int)(v14 - 2) <= 1 )
            v3 = 1;
        }
        else if ( ((v13 - 2) & 0xFFFFFFFD) == 0 )
        {
          *((_DWORD *)this + 17) = 1;
          break;
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
    }
  }
  v10 = (_DWORD *)((char *)this + 68);
  if ( v3 && *v10 != 1 )
    *v10 = 2;
  if ( !v4 )
    *v10 = 0;
  return 0LL;
}

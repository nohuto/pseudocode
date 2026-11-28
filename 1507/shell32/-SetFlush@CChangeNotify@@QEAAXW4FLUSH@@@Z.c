/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800CB21C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x1800CE450 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800CEBC0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CF28C (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CChangeNotify::SetFlush(__int64 a1, int a2)
{
  int result; // eax
  UINT_PTR v3; // rdx
  UINT v4; // r8d

  switch ( a2 )
  {
    case 1:
LABEL_11:
      *(_DWORD *)(a1 + 96) = 1;
      v4 = 500;
      if ( a2 == 6 )
        v4 = 1000;
      v3 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 2:
      *(_DWORD *)(a1 + 92) = 1;
      v3 = 2LL;
      v4 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 3:
      v3 = 2LL;
      v4 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 4:
      goto LABEL_11;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_11;
  }
  return result;
}

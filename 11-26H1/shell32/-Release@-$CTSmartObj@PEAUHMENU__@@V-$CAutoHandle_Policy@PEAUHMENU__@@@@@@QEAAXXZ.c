/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1801CEB88
 * Callers:
 *     ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ @ 0x180243FCC (--1-$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ.c)
 *     ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180411A1C (--1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x180412734 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     GetCommandsForItem @ 0x1804A3B84 (GetCommandsForItem.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}

/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ
 *     ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z
 *     GetCommandsForItem
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DestroyMenu(v1);
  }
  return (int)v1;
}

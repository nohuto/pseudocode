/*
 * XREFs of ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 * Callers:
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsRightSideCommand(const struct _GUID *a1)
{
  unsigned int v1; // r8d
  __int64 i; // rdx
  _QWORD *v3; // r9
  __int64 v4; // rax

  v1 = 0;
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    v3 = (_QWORD *)off_1805DDA30[i];
    v4 = *v3 - *(_QWORD *)&a1->Data1;
    if ( *v3 == *(_QWORD *)&a1->Data1 )
    {
      v4 = v3[1] - *(_QWORD *)a1->Data4;
    }
    if ( !v4 )
    {
      return 1;
    }
  }
  return v1;
}

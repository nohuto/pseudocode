/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180027A2C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180400FAC (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180234358 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        HDSA *a1,
        _WORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  _WORD *v7; // rax
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF

  v7 = a2;
  v10 = 1;
  *a7 = 0LL;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v7 = a2 + 2;
  v17 = 0LL;
  if ( (unsigned int)GUIDFromStringW(v7, &v17) )
  {
    v14 = CDSA_Base<APPLETTASKS>::Search((int)a1 + 104, v11, v12, v13, (__int64)&v17);
    if ( v14 != -1 )
    {
      if ( DSA_GetItemPtr(a1[13], v14) )
      {
        if ( a3 != -1 )
          a6 = 0LL;
        return (unsigned int)CControlPanelTasks::_CreateEnum((CControlPanelTasks *)a1, a6, (__int64)a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v10;
}

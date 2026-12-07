/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        HDSA *a1,
        _WORD *a2,
        int a3,
        struct ICondition *a4,
        __int64 a5,
        _DWORD *a6,
        HDSA **a7)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  char *ItemPtr; // rdx
  __int64 v19; // rax
  __int128 v21; // [rsp+30h] [rbp-58h] BYREF

  v9 = (__int64)a2;
  v10 = a3;
  v12 = 1;
  *a7 = 0LL;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
  {
    v9 = (__int64)(a2 + 2);
  }
  v21 = 0LL;
  if ( (unsigned int)GUIDFromStringW(v9, (__int64)&v21) )
  {
    v16 = CDSA_Base<APPLETTASKS>::Search(a1 + 13, v13, v14, v15, &v21);
    if ( v16 != -1 )
    {
      ItemPtr = (char *)DSA_GetItemPtr(a1[13], v16);
      if ( ItemPtr )
      {
        if ( (_DWORD)v10 == -1 )
        {
          v19 = 16LL;
        }
        else
        {
          a4 = 0LL;
          v19 = 8 * v10 + 24;
          a5 = 0LL;
          a6 = 0LL;
        }
        return (unsigned int)CControlPanelTasks::_CreateEnum(
                               (CControlPanelTasks *)a1,
                               (HDSA *)&ItemPtr[v19],
                               a4,
                               a5,
                               a6,
                               a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v12;
}

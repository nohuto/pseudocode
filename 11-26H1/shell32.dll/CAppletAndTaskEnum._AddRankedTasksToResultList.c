/*
 * XREFs of ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAppletAndTaskEnum::_AddRankedTasksToResultList(__int64 a1, struct _DSA **a2, int a3)
{
  int i; // edi
  struct _DSA *v7; // rcx
  __int64 result; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // rbp
  _QWORD *v11; // rcx
  int v12; // esi
  int j; // ebx
  struct _GUID *v14; // rax
  HDSA *v15; // rcx
  int TaskIndex; // eax
  char v17; // [rsp+20h] [rbp-48h] BYREF
  __int16 v18; // [rsp+21h] [rbp-47h]
  char v19; // [rsp+23h] [rbp-45h]
  int v20; // [rsp+24h] [rbp-44h]

  for ( i = 0; ; ++i )
  {
    v7 = *a2;
    result = *a2 ? *(unsigned int *)v7 : 0LL;
    if ( i >= (int)result )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v7, i);
    v10 = ItemPtr;
    if ( ItemPtr )
    {
      v11 = (_QWORD *)ItemPtr[66];
      if ( v11 )
      {
        v12 = *v11 ? *(_DWORD *)*v11 : 0;
        for ( j = 0; j < v12; ++j )
        {
          v14 = (struct _GUID *)DSA_GetItemPtr(*(HDSA *)v10[66], j);
          if ( v14 )
          {
            if ( *(_DWORD *)&v14[4].Data2 == a3 )
            {
              v15 = *(HDSA **)(a1 + 40);
              if ( v15 )
              {
                TaskIndex = CControlPanelTasks::GetTaskIndex(v15, v14);
                if ( TaskIndex >= 0 )
                {
                  v17 = 0;
                  v18 = 0;
                  v19 = 0;
                  v20 = TaskIndex;
                  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)(a1 + 80), &v17);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

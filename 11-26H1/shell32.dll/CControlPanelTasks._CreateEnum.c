/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  int v6; // r12d
  CControlPanelTasks *v7; // rsi
  HDSA *v9; // rbp
  HDSA *v10; // rax
  HDSA *v11; // rbx
  unsigned int v12; // edi
  int v13; // r14d
  char v14; // r15
  struct _GUID *ItemPtr; // rax
  struct _GUID *v16; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v18; // rsi
  int v19; // edx
  int v20; // esi
  struct _DSA **v21; // rcx
  int v23; // [rsp+30h] [rbp-F8h]
  int v24; // [rsp+34h] [rbp-F4h]
  int v25; // [rsp+38h] [rbp-F0h] BYREF
  CControlPanelTasks *v26; // [rsp+40h] [rbp-E8h]
  HDSA *v27; // [rsp+48h] [rbp-E0h]
  struct ICondition *v28; // [rsp+50h] [rbp-D8h]
  _DWORD *v29; // [rsp+58h] [rbp-D0h]
  HDSA *v30; // [rsp+60h] [rbp-C8h]
  HDSA **v31; // [rsp+68h] [rbp-C0h]
  _BYTE pitem[68]; // [rsp+70h] [rbp-B8h] BYREF
  int v33; // [rsp+B4h] [rbp-74h]

  v6 = 0;
  v29 = a5;
  v7 = this;
  v26 = this;
  v9 = a2;
  v28 = a3;
  v30 = a2;
  *a6 = 0LL;
  v31 = a6;
  v10 = (HDSA *)operator new(8uLL);
  v27 = v10;
  v11 = v10;
  if ( !v10 )
  {
    return (unsigned int)-2147024882;
  }
  *v10 = 0LL;
  CDSA_Base<CONTROLPANELTASK>::Create(v10, 8);
  v12 = 1;
  if ( !*v9 || (v13 = 0, v23 = 0, v14 = 0, v24 = 0, LODWORD(v27) = *(_DWORD *)*v9, (int)v27 <= 0) )
  {
    v21 = v11;
    goto LABEL_33;
  }
  do
  {
    ItemPtr = (struct _GUID *)DSA_GetItemPtr(*v9, v6);
    v16 = ItemPtr;
    if ( ItemPtr )
    {
      TaskIndex = CControlPanelTasks::GetTaskIndex((HDSA *)v7, ItemPtr);
      if ( TaskIndex >= 0 )
      {
        v18 = (struct CONTROLPANELTASK *)DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
        if ( !v18 )
        {
          goto LABEL_28;
        }
        v25 = 0;
        if ( a4
          && (!*((_BYTE *)v26 + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2))
          && !CControlPanelTasks::_SearchTask(
                v18,
                (struct TASKWITHOVERRIDE *)v16,
                v28,
                (const unsigned __int16 *)a4,
                (enum TASKMATCH *)&v25) )
        {
          goto LABEL_28;
        }
        if ( !CControlPanelTasks::CanShowTask((enum tagCACHEDTASKCONDITION **)v26, v18) )
        {
          goto LABEL_28;
        }
        memset_0(pitem, 0, 0x60uLL);
        CControlPanelTasks::_CopyTask(v18, *(const unsigned __int16 **)&v16[1].Data1, (struct CONTROLPANELTASK *)pitem);
        v33 = v25;
        if ( (v25 & 8) != 0 )
        {
          v19 = 0;
        }
        else
        {
          if ( (v25 & 4) != 0 )
          {
            v20 = v23;
            v19 = v23;
            goto LABEL_20;
          }
          v19 = v24;
          if ( (v25 & 2) != 0 )
          {
            v19 = v13;
          }
        }
        v20 = v23;
LABEL_20:
        if ( DSA_InsertItem(*v11, v19, pitem) == -1 )
        {
LABEL_28:
          v7 = v26;
          goto LABEL_29;
        }
        if ( (v25 & 4) != 0 )
        {
          v23 = v20 + 1;
        }
        else if ( (v25 & 2) == 0 )
        {
LABEL_25:
          ++v24;
          if ( v29 )
          {
            *v29 |= v25;
          }
          v14 = 1;
          goto LABEL_28;
        }
        ++v13;
        goto LABEL_25;
      }
    }
LABEL_29:
    v9 = v30;
    ++v6;
    v21 = v11;
  }
  while ( v6 < (int)v27 );
  if ( !v14 )
  {
LABEL_33:
    CControlPanelTaskEnum::`scalar deleting destructor'(v21);
    return v12;
  }
  v12 = 0;
  *v31 = v11;
  return v12;
}

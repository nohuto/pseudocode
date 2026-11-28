/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0
 * Callers:
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180027A2C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1801B2F54 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1801ECE00 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18028F934 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1804822D8 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x18048275C (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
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
  unsigned int v12; // edx
  unsigned int v13; // edi
  int v14; // r14d
  char v15; // r15
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v17; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v19; // rsi
  int v20; // edx
  int v21; // esi
  CControlPanelTaskEnum *v22; // rcx
  int v24; // [rsp+30h] [rbp-F8h]
  int v25; // [rsp+34h] [rbp-F4h]
  int v26; // [rsp+38h] [rbp-F0h] BYREF
  CControlPanelTasks *v27; // [rsp+40h] [rbp-E8h]
  HDSA *v28; // [rsp+48h] [rbp-E0h]
  struct ICondition *v29; // [rsp+50h] [rbp-D8h]
  _DWORD *v30; // [rsp+58h] [rbp-D0h]
  HDSA *v31; // [rsp+60h] [rbp-C8h]
  HDSA **v32; // [rsp+68h] [rbp-C0h]
  _BYTE pitem[68]; // [rsp+70h] [rbp-B8h] BYREF
  int v34; // [rsp+B4h] [rbp-74h]

  v6 = 0;
  v30 = a5;
  v7 = this;
  v27 = this;
  v9 = a2;
  v29 = a3;
  v31 = a2;
  *a6 = 0LL;
  v32 = a6;
  v10 = (HDSA *)operator new(8uLL);
  v28 = v10;
  v11 = v10;
  if ( !v10 )
    return (unsigned int)-2147024882;
  *v10 = 0LL;
  CDSA_Base<CONTROLPANELTASK>::Create(v10, 8LL);
  v13 = 1;
  if ( !*v9 || (v14 = 0, v24 = 0, v15 = 0, v25 = 0, LODWORD(v28) = *(_DWORD *)*v9, (int)v28 <= 0) )
  {
    v22 = (CControlPanelTaskEnum *)v11;
    goto LABEL_33;
  }
  do
  {
    ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*v9, v6);
    v17 = (struct _GUID *)ItemPtr;
    if ( ItemPtr )
    {
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      if ( TaskIndex >= 0 )
      {
        v19 = (struct CONTROLPANELTASK *)DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
        if ( !v19 )
          goto LABEL_28;
        v26 = 0;
        if ( a4
          && (!*((_BYTE *)v27 + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2))
          && !CControlPanelTasks::_SearchTask(
                v19,
                (struct TASKWITHOVERRIDE *)v17,
                v29,
                (const unsigned __int16 *)a4,
                (enum TASKMATCH *)&v26) )
        {
          goto LABEL_28;
        }
        if ( !CControlPanelTasks::CanShowTask(v27, v19) )
          goto LABEL_28;
        memset_0(pitem, 0, 0x60uLL);
        CControlPanelTasks::_CopyTask(v19, *(const unsigned __int16 **)&v17[1].Data1, (struct CONTROLPANELTASK *)pitem);
        v34 = v26;
        if ( (v26 & 8) != 0 )
        {
          v20 = 0;
        }
        else
        {
          if ( (v26 & 4) != 0 )
          {
            v21 = v24;
            v20 = v24;
            goto LABEL_20;
          }
          v20 = v25;
          if ( (v26 & 2) != 0 )
            v20 = v14;
        }
        v21 = v24;
LABEL_20:
        if ( DSA_InsertItem(*v11, v20, pitem) == -1 )
        {
LABEL_28:
          v7 = v27;
          goto LABEL_29;
        }
        if ( (v26 & 4) != 0 )
        {
          v24 = v21 + 1;
        }
        else if ( (v26 & 2) == 0 )
        {
LABEL_25:
          ++v25;
          if ( v30 )
            *v30 |= v26;
          v15 = 1;
          goto LABEL_28;
        }
        ++v14;
        goto LABEL_25;
      }
    }
LABEL_29:
    v9 = v31;
    ++v6;
    v22 = (CControlPanelTaskEnum *)v11;
  }
  while ( v6 < (int)v28 );
  if ( !v15 )
  {
LABEL_33:
    CControlPanelTaskEnum::`scalar deleting destructor'(v22, v12);
    return v13;
  }
  v13 = 0;
  *v32 = v11;
  return v13;
}

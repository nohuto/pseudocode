/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180400FAC
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1804007C4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x1803FFE20 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x180400330 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x180400B4C (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CApp.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x180400BF4 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x180400C84 (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x180482308 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804A5DAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  int v5; // r14d
  int i; // esi
  struct CControlPanelItem *Applet; // rax
  __int64 v8; // rcx
  struct CControlPanelItem *v9; // rbx
  __int64 v10; // r9
  unsigned __int16 *v11; // r13
  int AppletEnum; // eax
  struct ICondition *v13; // r8
  const unsigned __int16 *v14; // rdx
  int v15; // r15d
  bool v16; // r12
  CControlPanelTaskEnum *v17; // r15
  HDSA *v18; // rcx
  char v19; // bl
  HDSA v20; // rax
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  struct _DSA *v23; // [rsp+48h] [rbp-B8h] BYREF
  struct _DSA *v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _DSA *v25; // [rsp+58h] [rbp-A8h] BYREF
  struct _DSA *v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _DSA *v27; // [rsp+68h] [rbp-98h] BYREF
  struct _DSA *v28; // [rsp+70h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+78h] [rbp-88h] BYREF
  CControlPanelTaskEnum *v30; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v31[260]; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+298h] [rbp+198h]
  CControlPanelTaskEnum *v33; // [rsp+2A0h] [rbp+1A0h]
  bool v34; // [rsp+2B0h] [rbp+1B0h] BYREF

  v1 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( !v1 )
    return v3;
  v4 = *(_DWORD **)(v1 + 16);
  v5 = v4 ? *v4 : 0;
  if ( v5 <= 0 )
    return v3;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  hdsa = 0LL;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v23, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v24, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v25, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v26, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v27, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v28, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&hdsa, 16) )
  {
    return (unsigned int)-2147024882;
  }
  for ( i = 0; i < v5; ++i )
  {
    Applet = CAppletAndTaskEnum::GetApplet(this, i);
    v8 = *((_QWORD *)this + 7);
    v9 = Applet;
    v10 = *((_QWORD *)this + 8);
    v22 = 0;
    v30 = 0LL;
    v11 = (unsigned __int16 *)((char *)Applet + 520);
    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                   *((HDSA **)this + 5),
                   (_WORD *)Applet + 260,
                   -1,
                   v10,
                   v8,
                   (__int64)&v22,
                   &v30);
    v13 = (struct ICondition *)*((_QWORD *)this + 8);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    v15 = AppletEnum;
    v34 = 0;
    v16 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery(v9, v14, v13, &v34) )
    {
      v16 = !v34;
    }
    else if ( v15 )
    {
      continue;
    }
    memset_0(v31, 0, 0x218uLL);
    if ( (int)StringCchCopyW(v31, 0x104uLL, v11) >= 0 )
    {
      v17 = v30;
      v33 = v30;
      v32 = i;
      if ( v34 )
      {
        v18 = &v23;
      }
      else
      {
        if ( !v16 )
        {
LABEL_23:
          v19 = v22;
          if ( (v22 & 8) != 0 )
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v24, v31);
          if ( (v19 & 4) != 0 )
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v25, v31);
          if ( (v19 & 2) != 0 )
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v26, v31);
          if ( (v19 & 1) != 0 )
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v28, v31);
          if ( v17 && (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v31) < 0 )
            CControlPanelTaskEnum::Destroy(v17);
          continue;
        }
        v18 = &v27;
      }
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v18, v31);
      goto LABEL_23;
    }
  }
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v23);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v24);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v25);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v26);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v27);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v28);
  if ( *((_QWORD *)this + 10) || (v20 = DSA_Create(8, 4), (*((_QWORD *)this + 10) = v20) != 0LL) )
  {
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v23);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v24, 8);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v25, 4);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v26, 2);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v27);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v28, 1);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v23);
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v24);
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v25);
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v26);
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v27);
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v28);
  if ( hdsa )
    DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0LL);
  return v3;
}

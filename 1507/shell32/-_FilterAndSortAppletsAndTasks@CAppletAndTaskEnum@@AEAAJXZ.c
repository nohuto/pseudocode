/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18038E2B4
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18038DA38 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18010C5DC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x18038CBBC (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x18038D1AC (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x18038DE48 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CApp.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x18038DF48 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x18038DFCC (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18040BF30 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180464E68 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  __int64 v1; // rax
  char v2; // r13
  unsigned int v4; // edi
  _DWORD *v5; // rax
  int v6; // r15d
  int i; // r14d
  struct CControlPanelItem *Applet; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  char *v11; // rbx
  __int64 v12; // rcx
  int AppletEnum; // eax
  struct ICondition *v14; // r8
  const unsigned __int16 *v15; // rdx
  int v16; // r12d
  CControlPanelTaskEnum *v17; // r12
  HDSA *v18; // rcx
  char v19; // bl
  unsigned int v20; // edx
  HDSA v21; // rax
  __int64 v23; // [rsp+28h] [rbp-E0h]
  struct _DSA *v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  struct _DSA *v26; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v27; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v28; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v29; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v30; // [rsp+78h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+80h] [rbp-88h] BYREF
  CControlPanelTaskEnum *v32; // [rsp+88h] [rbp-80h] BYREF
  char v33[520]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+2A0h] [rbp+198h]
  CControlPanelTaskEnum *v35; // [rsp+2A8h] [rbp+1A0h]
  bool v36; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v4 = 0;
  if ( !v1 )
    return v4;
  v5 = *(_DWORD **)(v1 + 16);
  v6 = v5 ? *v5 : 0;
  if ( v6 <= 0 )
    return v4;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  hdsa = 0LL;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v26, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v27, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v28, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v24, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v30, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v29, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&hdsa, 16) )
  {
    return (unsigned int)-2147024882;
  }
  for ( i = 0; i < v6; ++i )
  {
    Applet = CAppletAndTaskEnum::GetApplet(this, i);
    v9 = *((_QWORD *)this + 7);
    v10 = *((_QWORD *)this + 8);
    v11 = (char *)Applet;
    LODWORD(v25) = 0;
    v23 = v9;
    v12 = *((_QWORD *)this + 5);
    v32 = 0LL;
    AppletEnum = CControlPanelTasks::_GetAppletEnum(v12, (char *)Applet + 520, 0xFFFFFFFFLL, v10, v23, &v25, &v32);
    v14 = (struct ICondition *)*((_QWORD *)this + 8);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    v16 = AppletEnum;
    v36 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery((struct CControlPanelItem *)v11, v15, v14, &v36) )
    {
      if ( !v36 )
        v2 = 1;
    }
    else if ( v16 )
    {
      goto LABEL_35;
    }
    memset_0(v33, 0, sizeof(v33));
    v34 = 0LL;
    v35 = 0LL;
    if ( (int)StringCchCopyW(v33, 260LL, v11 + 520) < 0 )
    {
LABEL_35:
      v2 = 0;
      continue;
    }
    v17 = v32;
    v35 = v32;
    LODWORD(v34) = i;
    if ( v36 )
    {
      v18 = &v26;
LABEL_23:
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v18, v33);
      goto LABEL_24;
    }
    if ( v2 )
    {
      v18 = &v30;
      goto LABEL_23;
    }
LABEL_24:
    v19 = v25;
    if ( (v25 & 8) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v27, v33);
    if ( (v19 & 4) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v28, v33);
    if ( (v19 & 2) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v24, v33);
    if ( (v19 & 1) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v29, v33);
    v2 = 0;
    if ( v17 && (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v33) < 0 )
      CControlPanelTaskEnum::Destroy(v17, v20);
  }
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v26);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v27);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v28);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v24);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v30);
  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(&v29);
  if ( *((_QWORD *)this + 10) )
    goto LABEL_40;
  v21 = g_pfn_DSA_Create(8, 4);
  *((_QWORD *)this + 10) = v21;
  if ( v21 )
  {
    v4 = 0;
LABEL_40:
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v26);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v27, 8);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v28, 4);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v24, 2);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v30);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v29, 1);
  }
  else
  {
    v4 = -2147024882;
  }
  CDSA_Base<int>::Destroy(&v26);
  CDSA_Base<int>::Destroy(&v27);
  CDSA_Base<int>::Destroy(&v28);
  CDSA_Base<int>::Destroy(&v24);
  CDSA_Base<int>::Destroy(&v30);
  CDSA_Base<int>::Destroy(&v29);
  if ( hdsa )
    g_pfn_DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0LL);
  return v4;
}

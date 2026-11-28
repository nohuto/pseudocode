/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1803A3BA0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1803A40C0 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1803A4950 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803A5B5C (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180027A2C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180116520 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x1803A348C (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x1803A4F98 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A5094 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x1803A5294 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803A5318 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x1803A59C8 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A5E40 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x180482308 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180482324 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804A5DAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct DirectUI::Element *v2; // r12
  int Element; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // ecx
  int IconSizePref; // eax
  char v8; // cl
  char v9; // r8
  char v10; // al
  __int64 v11; // rdx
  _DWORD *v12; // rsi
  int *v13; // rsi
  int v14; // esi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  int v18; // r13d
  int v19; // edx
  int v20; // r15d
  int v21; // edx
  int v22; // r12d
  int v23; // edi
  const struct tagSIZE *Extent; // rax
  int v25; // eax
  int v26; // r12d
  int v27; // r8d
  struct DirectUI::Element *v28; // rdx
  unsigned __int16 v29; // ax
  __int64 v30; // r14
  struct DirectUI::Element **v31; // r15
  unsigned __int16 v32; // ax
  char v33; // al
  struct _DSA *v34; // rcx
  int v35; // r13d
  int v36; // edi
  __int64 v37; // rcx
  INT_PTR v38; // rdx
  struct _DPA *v39; // rcx
  unsigned __int16 *Ptr; // r15
  __int64 v41; // r14
  int *ItemPtr; // rax
  char v43; // r14
  _WORD *v44; // rcx
  const unsigned __int16 *v45; // rdx
  __int64 v46; // rax
  struct DirectUI::Element *v47; // rdx
  DirectUI::Element *v48; // rcx
  struct DirectUI::Element *v49; // r14
  unsigned __int16 v50; // ax
  DirectUI::Element *v51; // r10
  struct DirectUI::Element **v52; // rcx
  DirectUI::Element *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  unsigned __int16 v64; // ax
  DirectUI::Element *v65; // rax
  int v67; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A0h] BYREF
  int v72; // [rsp+68h] [rbp-98h]
  struct DirectUI::Element *v73; // [rsp+70h] [rbp-90h] BYREF
  struct DirectUI::Element *v74; // [rsp+78h] [rbp-88h] BYREF
  struct DirectUI::Element *v75[2]; // [rsp+80h] [rbp-80h] BYREF
  struct DirectUI::Element *v76; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v77[260]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 pitem[260]; // [rsp+2A0h] [rbp+1A0h] BYREF
  struct DirectUI::Element *v79; // [rsp+4A8h] [rbp+3A8h]
  bool v80; // [rsp+4B0h] [rbp+3B0h] BYREF
  DirectUI::Element *v81; // [rsp+4B8h] [rbp+3B8h]
  unsigned int v82; // [rsp+4C0h] [rbp+3C0h] BYREF
  _QWORD v83[2]; // [rsp+4C8h] [rbp+3C8h] BYREF
  _OWORD v84[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  __int64 v85; // [rsp+4F8h] [rbp+3F8h]
  __int128 v86; // [rsp+500h] [rbp+400h]

  v81 = this;
  v2 = 0LL;
  v82 = 0;
  DirectUI::Element::StartDefer(this, &v82);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_162;
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 52),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v6 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 298) = v6 == 0;
  if ( v6 || (IconSizePref = CControlPanelCategoryModuleInner::_LoadIconSizePref(), v8 = 1, IconSizePref) )
    v8 = 0;
  *((_BYTE *)this + 299) = v8;
  v9 = *((_BYTE *)this + 298);
  if ( !v9 || *((_BYTE *)this + 297) || v8 )
  {
    v10 = 1;
    v11 = 336LL;
  }
  else
  {
    v10 = 0;
    v11 = 344LL;
  }
  *((_BYTE *)this + 300) = v10;
  *((_QWORD *)this + 41) = *(_QWORD *)((char *)this + v11);
  v74 = 0LL;
  v67 = 0;
  memset(v84, 0, sizeof(v84));
  v85 = 0LL;
  v86 = 0LL;
  if ( *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v12 = *(_DWORD **)(*((_QWORD *)this + 34) + 16LL);
      goto LABEL_64;
    }
LABEL_66:
    LODWORD(v12) = 0;
    goto LABEL_67;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v13 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      LODWORD(v12) = v14 - 1;
    }
    else
    {
      LODWORD(v12) = 0;
    }
    LODWORD(v86) = (int)v12 / 2;
    v75[0] = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                v75);
    if ( Element < 0 )
      goto LABEL_162;
    v15 = StrToID(L"PanelLeft");
    *(_QWORD *)&v84[0] = DirectUI::Element::FindDescendent(v75[0], v15);
    v16 = StrToID(L"PanelRight");
    v17 = DirectUI::Element::FindDescendent(v75[0], v16);
    *((_QWORD *)&v84[0] + 1) = v17;
    if ( !*(_QWORD *)&v84[0] || !v17 )
    {
      Element = -2147467259;
      goto LABEL_162;
    }
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v75[0]);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
    goto LABEL_60;
  }
  if ( v9 )
  {
    v18 = DirectUI::RelPixToPixel((DirectUI *)(v8 != 0 ? 250 : 240), v11);
    v20 = DirectUI::RelPixToPixel((DirectUI *)0xA, v19);
    v22 = DirectUI::RelPixToPixel((DirectUI *)0xD, v21);
    if ( *((_BYTE *)this + 296) )
    {
      v12 = *(_DWORD **)(*((_QWORD *)this + 34) + 32LL);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( !(_DWORD)v12 )
      {
        v26 = v67;
LABEL_50:
        v73 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 39),
                    L"AllItemsPanel",
                    Descendent,
                    0LL,
                    0LL,
                    &v73);
        if ( Element < 0 )
          goto LABEL_162;
        Element = DirectUI::Element::AddListener(v73, (CControlPanelCategoryModuleInner *)((char *)this + 264));
        v28 = v73;
        if ( Element >= 0 )
          *((_QWORD *)this + 52) = v73;
        CControlPanelCategoryModuleInner::_AddViewByButton(this, v28);
        v29 = StrToID(L"AllItemsContentPanel");
        v73 = DirectUI::Element::FindDescendent(v73, v29);
        if ( (_DWORD)v12 )
        {
          v30 = 0LL;
          if ( v26 > 0 )
          {
            while ( Element >= 0 )
            {
              v31 = (struct DirectUI::Element **)v84 + v30;
              *v31 = 0LL;
              Element = DirectUI::DUIXmlParser::CreateElement(
                          *((DirectUI::DUIXmlParser **)this + 39),
                          L"AllItemsColumn",
                          0LL,
                          0LL,
                          0LL,
                          v31);
              if ( Element >= 0 )
              {
                DirectUI::Element::SetWidth(*v31, v18);
                Element = DirectUI::Element::Add(v73, *v31);
              }
              v30 = (unsigned int)(v30 + 1);
              if ( (int)v30 >= v26 )
                goto LABEL_59;
            }
            goto LABEL_162;
          }
        }
LABEL_59:
        v2 = 0LL;
LABEL_60:
        if ( Element < 0 )
          goto LABEL_162;
        goto LABEL_69;
      }
      v23 = 0;
      v75[0] = 0LL;
      Extent = DirectUI::Element::GetExtent(Descendent, v75);
      if ( Extent )
      {
        v25 = Extent->cx - v22 - v20;
        if ( v25 > 0 )
          v23 = v25;
      }
      if ( v75[0] )
        DirectUI::Value::Release(v75[0]);
      if ( v23 )
      {
        v26 = v23 / v18;
        if ( v23 / v18 >= 5 )
        {
          v26 = 5;
        }
        else if ( v23 / v18 < 1 )
        {
          v26 = 1;
        }
        v67 = v26;
        v27 = 0;
        do
        {
          *((_DWORD *)&v86 + v27) = ((int)v12 - 1 + v26 - v27) / v26;
          ++v27;
        }
        while ( v27 < v26 );
        goto LABEL_50;
      }
    }
    LODWORD(v12) = 0;
    v26 = 0;
    goto LABEL_50;
  }
  if ( !*((_BYTE *)this + 296) )
    goto LABEL_66;
  v12 = *(_DWORD **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
LABEL_64:
  if ( !v12 )
    goto LABEL_66;
  LODWORD(v12) = *v12;
LABEL_67:
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              L"AppletPanel",
              Descendent,
              0LL,
              0LL,
              &v74);
  if ( Element < 0 )
    goto LABEL_162;
  v32 = StrToID(L"AppletContentPanel");
  v74 = DirectUI::Element::FindDescendent(v74, v32);
LABEL_69:
  v72 = Element;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v83[0] = 0LL;
  v75[0] = 0LL;
  v33 = *((_BYTE *)this + 297);
  if ( v33 && (_DWORD)v12 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v68);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v75);
  }
  else if ( *((_BYTE *)this + 298) && !v33 )
  {
    v34 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v34 )
      DSA_DeleteAllItems(v34);
    else
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    if ( *(_QWORD *)&v84[0] )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v84[0]);
  }
  v35 = 0;
  if ( (int)v12 > 0 )
  {
    v36 = v67;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v37 = *((_QWORD *)this + 35);
        goto LABEL_85;
      }
      v41 = *((_QWORD *)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*(HDSA *)(v41 + 8LL * *((int *)this + 89) + 32), v35);
      if ( ItemPtr )
      {
        v38 = *ItemPtr;
        v39 = *(struct _DPA **)(v41 + 16);
        goto LABEL_86;
      }
      Ptr = 0LL;
LABEL_90:
      v80 = 0;
      v43 = 0;
      v67 = 0;
      v73 = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v44 = (_WORD *)*((_QWORD *)this + 45), *v44 == 42) && !v44[1] )
        {
          v80 = 1;
        }
        else
        {
          v45 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v45 )
            v45 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v45,
                 *((struct ICondition **)this + 47),
                 &v80) )
          {
            if ( !v80 )
              v43 = 1;
          }
          else
          {
            v46 = *((_QWORD *)this + 46);
            v2 = 0LL;
            if ( !v46 )
              v46 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((HDSA **)this + 36),
                                 Ptr + 260,
                                 -1,
                                 *((_QWORD *)this + 47),
                                 v46,
                                 (__int64)&v67,
                                 &v73) )
              goto LABEL_139;
            v2 = v73;
          }
        }
      }
      v73 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (struct CControlPanelItem *)Ptr,
                  v2,
                  (enum TASKMATCH *)&v67,
                  &v73) < 0 )
      {
        v53 = v73;
        goto LABEL_134;
      }
      if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !*((_BYTE *)this + 297) )
          {
            v49 = v73;
            DirectUI::Element::Add(*((DirectUI::Element **)v84 + v35 % v36), v73);
            if ( *((_QWORD *)this + 54) )
            {
              memset_0(pitem, 0, 0x210uLL);
              if ( (int)StringCchCopyW(pitem, 0x104uLL, Ptr) >= 0 )
              {
                *((_BYTE *)v49 + 352) = 1;
                v50 = StrToID(L"name");
                v79 = DirectUI::Element::FindDescendent(v49, v50);
                *((_BYTE *)v79 + 352) = 1;
                DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, pitem);
              }
            }
            goto LABEL_132;
          }
LABEL_116:
          memset_0(v77, 0, sizeof(v77));
          v76 = v73;
          if ( (int)StringCchCopyW(v77, 0x104uLL, Ptr + 260) < 0 )
          {
            DirectUI::Element::Destroy(v51, 1);
          }
          else
          {
            if ( v80 )
            {
              v52 = (struct DirectUI::Element **)&v68;
            }
            else if ( (v67 & 8) != 0 )
            {
              v52 = (struct DirectUI::Element **)&v69;
            }
            else if ( (v67 & 4) != 0 )
            {
              v52 = (struct DirectUI::Element **)&v70;
            }
            else if ( (v67 & 2) != 0 )
            {
              v52 = (struct DirectUI::Element **)&v71;
            }
            else if ( v43 )
            {
              v52 = (struct DirectUI::Element **)v83;
            }
            else
            {
              v52 = v75;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v52, &v76);
          }
          goto LABEL_132;
        }
        if ( *((_BYTE *)this + 297) )
          goto LABEL_116;
        v47 = v73;
        v48 = v74;
      }
      else
      {
        v47 = v73;
        if ( v35 >= (int)v86 )
          v48 = (DirectUI::Element *)*((_QWORD *)&v84[0] + 1);
        else
          v48 = *(DirectUI::Element **)&v84[0];
      }
      DirectUI::Element::Add(v48, v47);
LABEL_132:
      v53 = 0LL;
LABEL_134:
      if ( v53 )
        DirectUI::Element::Destroy(v53, 1);
      if ( v2 )
        CControlPanelTaskEnum::Destroy(v2);
      v2 = 0LL;
LABEL_139:
      if ( ++v35 >= (int)v12 )
      {
        Element = v72;
        goto LABEL_141;
      }
    }
    v37 = *((_QWORD *)this + 34);
LABEL_85:
    v38 = v35;
    v39 = *(struct _DPA **)(v37 + 16);
LABEL_86:
    Ptr = (unsigned __int16 *)DPA_GetPtr(v39, v38);
    goto LABEL_90;
  }
LABEL_141:
  if ( *((_BYTE *)this + 297) && (_DWORD)v12 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v68);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v54, &v68, v74);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v55, &v69, v74);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v56, &v70, v74);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v57, &v71, v74);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v58, v83, v74);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v59, v75, v74);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v68);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v69);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v70);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v71);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v83);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v75);
  }
  if ( *((_BYTE *)this + 296) )
  {
    if ( *((_BYTE *)this + 297) || !*((_BYTE *)this + 352) )
    {
      if ( v74 && !DirectUI::Element::HasChildren(v74)
        || *(_QWORD *)&v84[0] && !DirectUI::Element::HasChildren(*(DirectUI::Element **)&v84[0]) )
      {
        if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
          Parent = v74;
        else
          Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v84[0]);
        v75[0] = 0LL;
        v61 = L"NoResultsPanel";
        if ( !*((_BYTE *)this + 297) )
          v61 = L"NoAppletsPanel";
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 39),
                    v61,
                    Parent,
                    0LL,
                    0LL,
                    v75);
        if ( !*((_BYTE *)this + 297) )
          goto LABEL_162;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v62, &Shell32_ControlPanel_Search_NoResults, v63, 1LL, v83);
      }
      if ( *((_BYTE *)this + 297) )
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v74);
    }
LABEL_162:
    if ( *((_BYTE *)this + 296) )
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 424) && !*((_BYTE *)this + 352) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 424) = 0;
    }
  }
  else
  {
    v64 = StrToID(L"AllItemsContentPanel");
    v65 = DirectUI::Element::FindDescendent(this, v64);
    if ( v65 && !DirectUI::Element::GetKeyWithin(v65) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  if ( v82 )
    DirectUI::Element::EndDefer(v81, v82);
  return (unsigned int)Element;
}

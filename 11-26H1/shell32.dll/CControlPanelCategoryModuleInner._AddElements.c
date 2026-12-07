/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 * Callees:
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     DSA_Create
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA **v2; // r12
  int Element; // edi
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 Descendent; // r14
  __int64 v7; // rcx
  BOOL IconSizePref; // eax
  char v9; // cl
  char v10; // r8
  char v11; // al
  __int64 v12; // rdx
  _DWORD *v13; // rsi
  int *v14; // rsi
  int v15; // esi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  signed int v19; // r13d
  int v20; // r15d
  int v21; // r12d
  int v22; // edi
  _DWORD *Extent; // rax
  int v24; // eax
  int v25; // r12d
  int v26; // r8d
  struct DirectUI::Element *v27; // rdx
  unsigned __int16 v28; // ax
  __int64 v29; // r14
  __int64 *v30; // r15
  unsigned __int16 v31; // ax
  char v32; // al
  struct _DSA *v33; // rcx
  int v34; // r13d
  int v35; // edi
  __int64 v36; // rcx
  INT_PTR v37; // rdx
  struct _DPA *v38; // rcx
  unsigned __int16 *Ptr; // r15
  __int64 v40; // r14
  int *ItemPtr; // rax
  char v42; // r14
  _WORD *v43; // rcx
  const unsigned __int16 *v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rdx
  struct DirectUI::Element *v47; // rdx
  struct DirectUI::Element *v48; // rcx
  struct DirectUI::Element *v49; // r14
  unsigned __int16 v50; // ax
  __int64 v51; // rdx
  __int64 v52; // r10
  struct DirectUI::Element **v53; // rcx
  struct DirectUI::Element *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 Parent; // rax
  const wchar_t *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  unsigned __int16 v65; // ax
  __int64 v66; // rax
  int v68; // [rsp+40h] [rbp-C0h] BYREF
  struct _DSA *v69; // [rsp+48h] [rbp-B8h] BYREF
  struct _DSA *v70; // [rsp+50h] [rbp-B0h] BYREF
  struct _DSA *v71; // [rsp+58h] [rbp-A8h] BYREF
  struct _DSA *v72; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+68h] [rbp-98h]
  struct DirectUI::Element *v74; // [rsp+70h] [rbp-90h] BYREF
  struct DirectUI::Element *v75; // [rsp+78h] [rbp-88h] BYREF
  struct DirectUI::Element *v76[2]; // [rsp+80h] [rbp-80h] BYREF
  struct DirectUI::Element *v77; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v78[260]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 pitem[260]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v80; // [rsp+4A8h] [rbp+3A8h]
  bool v81; // [rsp+4B0h] [rbp+3B0h] BYREF
  CControlPanelCategoryModuleInner *v82; // [rsp+4B8h] [rbp+3B8h]
  unsigned int v83; // [rsp+4C0h] [rbp+3C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+4C8h] [rbp+3C8h] BYREF
  _OWORD v85[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  __int64 v86; // [rsp+4F8h] [rbp+3F8h]
  __int128 v87; // [rsp+500h] [rbp+400h]

  v82 = this;
  v2 = 0LL;
  v83 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v83);
  if ( *((_BYTE *)this + 296) )
  {
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
  Element = -2147467259;
  v4 = StrToID((__int64)L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( !Descendent )
  {
    goto LABEL_162;
  }
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((_QWORD *)this + 52),
      ((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_QWORD *)this + 52) = 0LL;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::DestroyAll(Descendent, v5);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v7 = *((unsigned int *)this + 89);
  *((_BYTE *)this + 298) = (_DWORD)v7 == 0;
  if ( (_DWORD)v7 || (IconSizePref = CControlPanelCategoryModuleInner::_LoadIconSizePref(v7), v9 = 1, IconSizePref) )
  {
    v9 = 0;
  }
  *((_BYTE *)this + 299) = v9;
  v10 = *((_BYTE *)this + 298);
  if ( !v10 || *((_BYTE *)this + 297) || v9 )
  {
    v11 = 1;
    v12 = 336LL;
  }
  else
  {
    v11 = 0;
    v12 = 344LL;
  }
  *((_BYTE *)this + 300) = v11;
  *((_QWORD *)this + 41) = *(_QWORD *)((char *)this + v12);
  v75 = 0LL;
  v68 = 0;
  memset(v85, 0, sizeof(v85));
  v86 = 0LL;
  v87 = 0LL;
  if ( *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v13 = *(_DWORD **)(*((_QWORD *)this + 34) + 16LL);
      goto LABEL_64;
    }
LABEL_66:
    LODWORD(v13) = 0;
    goto LABEL_67;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v14 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v14 )
      {
        v15 = *v14;
      }
      else
      {
        v15 = 0;
      }
      LODWORD(v13) = v15 - 1;
    }
    else
    {
      LODWORD(v13) = 0;
    }
    LODWORD(v87) = (int)v13 / 2;
    v76[0] = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((_QWORD *)this + 39),
                (__int64)L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                (__int64)v76);
    if ( Element < 0 )
    {
      goto LABEL_162;
    }
    v16 = StrToID((__int64)L"PanelLeft");
    *(_QWORD *)&v85[0] = DirectUI::Element::FindDescendent((__int64)v76[0], v16);
    v17 = StrToID((__int64)L"PanelRight");
    v18 = DirectUI::Element::FindDescendent((__int64)v76[0], v17);
    *((_QWORD *)&v85[0] + 1) = v18;
    if ( !*(_QWORD *)&v85[0] || !v18 )
    {
      Element = -2147467259;
      goto LABEL_162;
    }
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v76[0]);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((HDSA **)this + 36));
    goto LABEL_60;
  }
  if ( v10 )
  {
    v19 = DirectUI::RelPixToPixel((DirectUI *)(v9 != 0 ? 250 : 240));
    v20 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    v21 = DirectUI::RelPixToPixel((DirectUI *)0xD);
    if ( *((_BYTE *)this + 296) )
    {
      v13 = *(_DWORD **)(*((_QWORD *)this + 34) + 32LL);
      if ( v13 )
      {
        LODWORD(v13) = *v13;
      }
      if ( !(_DWORD)v13 )
      {
        v25 = v68;
LABEL_50:
        v74 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((_QWORD *)this + 39),
                    (__int64)L"AllItemsPanel",
                    Descendent,
                    0LL,
                    0LL,
                    (__int64)&v74);
        if ( Element < 0 )
        {
          goto LABEL_162;
        }
        Element = DirectUI::Element::AddListener((__int64)v74, (__int64)this + 264);
        v27 = v74;
        if ( Element >= 0 )
        {
          *((_QWORD *)this + 52) = v74;
        }
        CControlPanelCategoryModuleInner::_AddViewByButton(this, v27);
        v28 = StrToID((__int64)L"AllItemsContentPanel");
        v74 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v74, v28);
        if ( (_DWORD)v13 )
        {
          v29 = 0LL;
          if ( v25 > 0 )
          {
            while ( Element >= 0 )
            {
              v30 = (__int64 *)v85 + v29;
              *v30 = 0LL;
              Element = DirectUI::DUIXmlParser::CreateElement(
                          *((_QWORD *)this + 39),
                          (__int64)L"AllItemsColumn",
                          0LL,
                          0LL,
                          0LL,
                          (__int64)v30);
              if ( Element >= 0 )
              {
                DirectUI::Element::SetWidth(*v30, (unsigned int)v19);
                Element = DirectUI::Element::Add((__int64)v74, *v30);
              }
              v29 = (unsigned int)(v29 + 1);
              if ( (int)v29 >= v25 )
              {
                goto LABEL_59;
              }
            }
            goto LABEL_162;
          }
        }
LABEL_59:
        v2 = 0LL;
LABEL_60:
        if ( Element < 0 )
        {
          goto LABEL_162;
        }
        goto LABEL_69;
      }
      v22 = 0;
      v76[0] = 0LL;
      Extent = (_DWORD *)DirectUI::Element::GetExtent(Descendent, (__int64)v76);
      if ( Extent )
      {
        v24 = *Extent - v21 - v20;
        if ( v24 > 0 )
        {
          v22 = v24;
        }
      }
      if ( v76[0] )
      {
        DirectUI::Value::Release((__int64)v76[0]);
      }
      if ( v22 )
      {
        v25 = v22 / v19;
        if ( v22 / v19 >= 5 )
        {
          v25 = 5;
        }
        else if ( v22 / v19 < 1 )
        {
          v25 = 1;
        }
        v68 = v25;
        v26 = 0;
        do
        {
          *((_DWORD *)&v87 + v26) = ((int)v13 - 1 + v25 - v26) / v25;
          ++v26;
        }
        while ( v26 < v25 );
        goto LABEL_50;
      }
    }
    LODWORD(v13) = 0;
    v25 = 0;
    goto LABEL_50;
  }
  if ( !*((_BYTE *)this + 296) )
  {
    goto LABEL_66;
  }
  v13 = *(_DWORD **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
LABEL_64:
  if ( !v13 )
  {
    goto LABEL_66;
  }
  LODWORD(v13) = *v13;
LABEL_67:
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)L"AppletPanel",
              Descendent,
              0LL,
              0LL,
              (__int64)&v75);
  if ( Element < 0 )
  {
    goto LABEL_162;
  }
  v31 = StrToID((__int64)L"AppletContentPanel");
  v75 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v75, v31);
LABEL_69:
  v73 = Element;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v84.Ptr = 0LL;
  v76[0] = 0LL;
  v32 = *((_BYTE *)this + 297);
  if ( v32 && (_DWORD)v13 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v72);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create((HDSA *)&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v76);
  }
  else if ( *((_BYTE *)this + 298) && !v32 )
  {
    v33 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v33 )
    {
      DSA_DeleteAllItems(v33);
    }
    else
    {
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    }
    if ( *(_QWORD *)&v85[0] )
    {
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(__int64 *)&v85[0]);
    }
  }
  v34 = 0;
  if ( (int)v13 > 0 )
  {
    v35 = v68;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v36 = *((_QWORD *)this + 35);
        goto LABEL_85;
      }
      v40 = *((_QWORD *)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*(HDSA *)(v40 + 8LL * *((int *)this + 89) + 32), v34);
      if ( ItemPtr )
      {
        v37 = *ItemPtr;
        v38 = *(struct _DPA **)(v40 + 16);
        goto LABEL_86;
      }
      Ptr = 0LL;
LABEL_90:
      v81 = 0;
      v42 = 0;
      v68 = 0;
      v74 = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v43 = (_WORD *)*((_QWORD *)this + 45), *v43 == 42) && !v43[1] )
        {
          v81 = 1;
        }
        else
        {
          v44 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v44 )
          {
            v44 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          }
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v44,
                 *((struct ICondition **)this + 47),
                 &v81) )
          {
            if ( !v81 )
            {
              v42 = 1;
            }
          }
          else
          {
            v45 = *((_QWORD *)this + 46);
            v2 = 0LL;
            if ( !v45 )
            {
              v45 = *((_QWORD *)this + 45);
            }
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((HDSA **)this + 36),
                                 Ptr + 260,
                                 -1,
                                 *((struct ICondition **)this + 47),
                                 v45,
                                 &v68,
                                 (HDSA **)&v74) )
            {
              goto LABEL_139;
            }
            v2 = (struct _DSA **)v74;
          }
        }
      }
      v74 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (const ITEMIDLIST **)Ptr,
                  v2,
                  (enum TASKMATCH *)&v68,
                  &v74) < 0 )
      {
        v54 = v74;
        goto LABEL_134;
      }
      if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !*((_BYTE *)this + 297) )
          {
            v49 = v74;
            DirectUI::Element::Add(*((_QWORD *)v85 + v34 % v35), (__int64)v74);
            if ( *((_QWORD *)this + 54) )
            {
              memset_0(pitem, 0, 0x210uLL);
              if ( (int)StringCchCopyW(pitem, 0x104uLL, Ptr) >= 0 )
              {
                *((_BYTE *)v49 + 352) = 1;
                v50 = StrToID((__int64)L"name");
                v80 = DirectUI::Element::FindDescendent((__int64)v49, v50);
                *(_BYTE *)(v80 + 352) = 1;
                DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, pitem);
              }
            }
            goto LABEL_132;
          }
LABEL_116:
          memset_0(v78, 0, sizeof(v78));
          v77 = v74;
          if ( (int)StringCchCopyW(v78, 0x104uLL, Ptr + 260) < 0 )
          {
            LOBYTE(v51) = 1;
            DirectUI::Element::Destroy(v52, v51);
          }
          else
          {
            if ( v81 )
            {
              v53 = &v69;
            }
            else if ( (v68 & 8) != 0 )
            {
              v53 = &v70;
            }
            else if ( (v68 & 4) != 0 )
            {
              v53 = &v71;
            }
            else if ( (v68 & 2) != 0 )
            {
              v53 = &v72;
            }
            else if ( v42 )
            {
              v53 = (struct DirectUI::Element **)&v84;
            }
            else
            {
              v53 = v76;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v53, &v77);
          }
          goto LABEL_132;
        }
        if ( *((_BYTE *)this + 297) )
        {
          goto LABEL_116;
        }
        v47 = v74;
        v48 = v75;
      }
      else
      {
        v47 = v74;
        if ( v34 >= (int)v87 )
        {
          v48 = (struct DirectUI::Element *)*((_QWORD *)&v85[0] + 1);
        }
        else
        {
          v48 = *(struct DirectUI::Element **)&v85[0];
        }
      }
      DirectUI::Element::Add((__int64)v48, (__int64)v47);
LABEL_132:
      v54 = 0LL;
LABEL_134:
      if ( v54 )
      {
        LOBYTE(v46) = 1;
        DirectUI::Element::Destroy((__int64)v54, v46);
      }
      if ( v2 )
      {
        CControlPanelTaskEnum::Destroy(v2);
      }
      v2 = 0LL;
LABEL_139:
      if ( ++v34 >= (int)v13 )
      {
        Element = v73;
        goto LABEL_141;
      }
    }
    v36 = *((_QWORD *)this + 34);
LABEL_85:
    v37 = v34;
    v38 = *(struct _DPA **)(v36 + 16);
LABEL_86:
    Ptr = (unsigned __int16 *)DPA_GetPtr(v38, v37);
    goto LABEL_90;
  }
LABEL_141:
  if ( *((_BYTE *)this + 297) && (_DWORD)v13 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v72);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort((struct _DSA **)&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v55, &v69, (__int64)v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v56, &v70, (__int64)v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v57, &v71, (__int64)v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v58, &v72, (__int64)v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v59, (struct _DSA **)&v84, (__int64)v75);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v60, v76, (__int64)v75);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v69);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v70);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v71);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v72);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)&v84);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v76);
  }
  if ( *((_BYTE *)this + 296) )
  {
    if ( *((_BYTE *)this + 297) || !*((_BYTE *)this + 352) )
    {
      if ( v75 && !(unsigned __int8)DirectUI::Element::HasChildren((__int64)v75)
        || *(_QWORD *)&v85[0] && !(unsigned __int8)DirectUI::Element::HasChildren(*(__int64 *)&v85[0]) )
      {
        if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
        {
          Parent = (__int64)v75;
        }
        else
        {
          Parent = DirectUI::Element::GetParent(*(__int64 *)&v85[0]);
        }
        v76[0] = 0LL;
        v62 = L"NoResultsPanel";
        if ( !*((_BYTE *)this + 297) )
        {
          v62 = L"NoAppletsPanel";
        }
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((_QWORD *)this + 39),
                    (__int64)v62,
                    Parent,
                    0LL,
                    0LL,
                    (__int64)v76);
        if ( !*((_BYTE *)this + 297) )
        {
          goto LABEL_162;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v63, &Shell32_ControlPanel_Search_NoResults, v64, 1u, &v84);
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v75);
      }
    }
LABEL_162:
    if ( *((_BYTE *)this + 296) )
    {
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
    }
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
    v65 = StrToID((__int64)L"AllItemsContentPanel");
    v66 = DirectUI::Element::FindDescendent((__int64)this, v65);
    if ( v66 && !(unsigned __int8)DirectUI::Element::GetKeyWithin(v66) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
    }
  }
  if ( v83 )
  {
    DirectUI::Element::EndDefer((__int64)v82, v83);
  }
  return (unsigned int)Element;
}

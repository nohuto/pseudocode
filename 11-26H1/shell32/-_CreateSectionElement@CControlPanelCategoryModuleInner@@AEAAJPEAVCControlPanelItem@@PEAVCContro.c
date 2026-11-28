/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180027A2C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180028238 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1800E2B94 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180116520 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1801CCE10 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x180482308 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        const struct _ITEMIDLIST_RELATIVE **a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct CControlPanelLink **a5)
{
  bool v5; // zf
  const unsigned __int16 *v7; // rdx
  struct CControlPanelTaskEnum *v8; // r12
  int started; // edi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // r15
  unsigned __int64 v15; // rdx
  __int64 v16; // r14
  HICON v17; // rdx
  int v18; // eax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // r12
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // r14
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  const struct _ITEMIDLIST_RELATIVE **v28; // rax
  int v29; // eax
  unsigned __int16 *v30; // rdx
  unsigned __int16 *v31; // rdx
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  struct DirectUI::Element *v34; // r15
  _BYTE *v35; // r14
  int AppletEnum; // eax
  struct CControlPanelTaskEnum *v37; // rsi
  const unsigned __int16 *v38; // rdx
  struct _ITEMIDLIST_RELATIVE **v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rax
  CControlPanelTasks *v43; // r12
  unsigned int v44; // eax
  struct CControlPanelTaskEnum *v45; // [rsp+40h] [rbp-C0h] BYREF
  struct CControlPanelLink **v46; // [rsp+48h] [rbp-B8h]
  struct _ITEMIDLIST_RELATIVE **v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v48; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v49[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v50[37]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v51[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v52[776]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = *((_BYTE *)this + 300) == 0;
  v46 = a5;
  v7 = L"CategoryOrAppletSection";
  v45 = a4;
  if ( v5 )
    v7 = L"AppletSectionSmall";
  v48 = 0;
  v47 = 0LL;
  v8 = a4;
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              v7,
              0LL,
              0LL,
              &v48,
              (struct DirectUI::Element **)&v47);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v47, v48);
    if ( !IsAppThemed() )
    {
      v38 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
        v38 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v47, v38);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v47, 0, 0, 0, 0);
    v12 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v47, v12);
    v14 = Descendent;
    if ( !Descendent )
      goto LABEL_89;
    v15 = -(__int64)(*((_BYTE *)this + 300) != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v16 = *(__int64 *)((char *)a2 + v15 + 2072);
    if ( v16 )
    {
      v17 = *(HICON *)((char *)a2 + v15 + 2072);
    }
    else
    {
      v17 = (HICON)*((_QWORD *)this + 41);
      if ( !v17 )
      {
LABEL_10:
        if ( *((_BYTE *)this + 297) == (_BYTE)v17
          && *((_BYTE *)this + 298) != (_BYTE)v17
          && *((_BYTE *)this + 300) != (_BYTE)v17 )
        {
          v19 = StrToID(L"iconPane");
          v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)v47, v19);
          if ( v20 )
          {
            *(_QWORD *)v49 = 0LL;
            started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)v49);
            if ( started >= 0 )
              started = DirectUI::Element::SetLayout(v20, *(struct DirectUI::Layout **)v49);
          }
          v8 = v45;
        }
LABEL_17:
        if ( !v16 )
          started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(
                      this,
                      v14,
                      (struct CControlPanelItem *)a2,
                      *((_BYTE *)this + 300));
        if ( started < 0 )
          goto LABEL_20;
        v22 = StrToID(L"name");
        v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)v47, v22);
        if ( v23 )
        {
          if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
          {
            if ( IsAppThemed() )
            {
              *((_DWORD *)v47 + 54) = 2;
              v39 = v47;
              v24 = *((_DWORD *)this + 89);
              *((_BYTE *)v47 + 345) = *((_BYTE *)this + 297);
              *((_DWORD *)v39 + 87) = v24;
            }
            *((_DWORD *)v23 + 54) = 2;
            v25 = *((_DWORD *)this + 89);
            *((_BYTE *)v23 + 345) = *((_BYTE *)this + 297);
            *((_DWORD *)v23 + 87) = v25;
            *((_DWORD *)v14 + 54) = 2;
            v26 = *((_DWORD *)this + 89);
            *((_BYTE *)v14 + 345) = *((_BYTE *)this + 297);
            *((_DWORD *)v14 + 87) = v26;
            if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
            {
              if ( *((_BYTE *)this + 300) )
              {
                DirectUI::Element::SetClass(v23, L"largename");
                v40 = 50LL;
              }
              else
              {
                v40 = 25LL;
              }
              v41 = DirectUI::RelPixToPixel((DirectUI *)v40, v24);
              DirectUI::Element::SetHeight((DirectUI::Element *)v47, v41);
            }
          }
          else
          {
            if ( IsAppThemed() )
              *((_DWORD *)v47 + 54) = 1;
            *((_DWORD *)v23 + 54) = 1;
            *((_DWORD *)v14 + 54) = 1;
          }
          started = SHILClone(a2[260], v47 + 28);
          if ( started < 0 )
            goto LABEL_20;
          started = SHILClone(a2[260], (struct _ITEMIDLIST_RELATIVE **)v23 + 28);
          if ( started < 0 )
            goto LABEL_20;
          started = SHILClone(a2[260], (struct _ITEMIDLIST_RELATIVE **)v14 + 28);
          if ( started < 0 )
            goto LABEL_20;
          DirectUI::Element::SetAccRole(v14, 43);
          started = DirectUI::Element::SetAccName(v23, (const unsigned __int16 *)a2);
          if ( started < 0 )
            goto LABEL_20;
          *(_QWORD *)v49 = 0x2E002E002ELL;
          v27 = 0x7FFFFFFFLL;
          v28 = a2;
          do
          {
            if ( !*(_WORD *)v28 )
              break;
            v28 = (const struct _ITEMIDLIST_RELATIVE **)((char *)v28 + 2);
            --v27;
          }
          while ( v27 );
          if ( !v27
            || (int)(v27 != 0 ? 0x7FFFFFFF - v27 : 0) <= 40
            || (memset_0(v50, 0, 0x52uLL), (int)StringCchCopyNW(v50, 0x29uLL, (const unsigned __int16 *)a2, 0x25uLL) < 0)
            || (v29 = StringCchCopyNW(v51, 4uLL, v49, 3uLL), v30 = v50, v29 < 0) )
          {
            v30 = (unsigned __int16 *)a2;
          }
          DirectUI::Element::SetContentString(v23, v30);
          if ( *((_WORD *)a2 + 520) )
          {
            started = StringCchPrintfW(v52, 0x306uLL, L"%s\n%s", a2, a2 + 130);
            if ( started < 0 )
              goto LABEL_41;
            DirectUI::Element::SetAccDesc(v23, v52);
            v31 = v52;
          }
          else
          {
            DirectUI::Element::SetAccDesc(v23, (const unsigned __int16 *)a2);
            v31 = (unsigned __int16 *)a2;
          }
          DirectUI::Element::SetAccDesc(v14, v31);
LABEL_41:
          v32 = StrToID(L"tasks");
          v33 = DirectUI::Element::FindDescendent((DirectUI::Element *)v47, v32);
          v34 = v33;
          if ( !v33 && *((_BYTE *)this + 300) )
            goto LABEL_20;
          v45 = 0LL;
          v35 = (char *)this + 297;
          if ( a3 )
          {
            v37 = 0LL;
            goto LABEL_49;
          }
          if ( *v35 )
          {
            v42 = *((_QWORD *)this + 46);
            if ( !v42 )
              v42 = *((_QWORD *)this + 45);
            AppletEnum = CControlPanelTasks::_GetAppletEnum(
                           *((HDSA **)this + 36),
                           (_WORD *)a2 + 260,
                           -1,
                           *((_QWORD *)this + 47),
                           v42,
                           (__int64)v8,
                           &v45);
            goto LABEL_47;
          }
          if ( *((_BYTE *)this + 352) )
          {
            v43 = (CControlPanelTasks *)*((_QWORD *)this + 36);
            started = 1;
            v44 = _o__wtoi(a2 + 65);
            if ( v44 <= 0xB && *((_QWORD *)v43 + (int)v44 + 1) )
            {
              AppletEnum = CControlPanelTasks::_CreateEnum(v43, 0LL, (__int64)&v45);
              goto LABEL_47;
            }
          }
          else
          {
            if ( !*((_BYTE *)this + 298) )
            {
              AppletEnum = CControlPanelTasks::_GetAppletEnum(
                             *((HDSA **)this + 36),
                             (_WORD *)a2 + 260,
                             *((_DWORD *)this + 89),
                             0LL,
                             0LL,
                             0LL,
                             &v45);
LABEL_47:
              started = AppletEnum;
              goto LABEL_48;
            }
            if ( v33 )
              DirectUI::Element::SetLayoutPos(v33, -3);
            started = 1;
          }
LABEL_48:
          a3 = v45;
          v37 = v45;
          if ( started )
          {
LABEL_51:
            if ( v37 )
              CControlPanelTaskEnum::Destroy(a3);
            goto LABEL_20;
          }
LABEL_49:
          if ( !*((_BYTE *)this + 352) && !*v35
            || (*(_QWORD *)v49 = 0LL,
                started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, (struct DirectUI::Layout **)v49),
                started >= 0)
            && (started = DirectUI::Element::SetLayout(v34, *(struct DirectUI::Layout **)v49), started >= 0) )
          {
            started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v34);
          }
          goto LABEL_51;
        }
LABEL_89:
        started = -2147467259;
        goto LABEL_20;
      }
    }
    v18 = DUI_SetElementSharedIcon(Descendent, v17);
    LOBYTE(v17) = 0;
    started = v18;
    if ( v18 < 0 )
      goto LABEL_17;
    goto LABEL_10;
  }
LABEL_20:
  *v46 = (struct CControlPanelLink *)v47;
  return (unsigned int)started;
}

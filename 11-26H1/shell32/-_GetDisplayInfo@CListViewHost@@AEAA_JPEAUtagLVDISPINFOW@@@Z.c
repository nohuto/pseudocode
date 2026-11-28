/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EA60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18004CD30 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1800B1450 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ??0CJustInTimeItemSink@CListViewHost@@QEAA@XZ @ 0x1800B16B4 (--0CJustInTimeItemSink@CListViewHost@@QEAA@XZ.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x1800B1710 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x1801F63E0 (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x1802DB400 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x18048956C (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 *     ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z @ 0x18048B4F8 (-GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18048F508 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x18048F854 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // r15d
  unsigned int v5; // r13d
  struct _DSA *v6; // rcx
  signed int v7; // r8d
  int Item; // edi
  struct IItem **ItemPtr; // rax
  struct IItem **v10; // r12
  __int64 v11; // rcx
  int v12; // eax
  _DWORD *v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  char *v16; // rdx
  __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rcx
  BOOL v20; // edi
  int v21; // eax
  LPVOID v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // r12d
  unsigned int *v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // r14d
  unsigned int v28; // r13d
  int v29; // eax
  struct IItem *v30; // r14
  HANDLE ProcessHeap; // rax
  CListViewHost::CJustInTimeItemSink *v32; // rax
  __int64 v33; // rax
  volatile signed __int32 *v34; // rdi
  int v35; // r15d
  LONG v36; // r14d
  UINT mask; // r15d
  UINT v38; // edi
  int v39; // r12d
  __int64 v40; // r12
  wil::details_abi *v41; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  _DWORD *v43; // r15
  int v44; // eax
  int v45; // r12d
  int v46; // eax
  unsigned int v47; // eax
  UINT stateMask; // ecx
  UINT state; // edx
  int v50; // eax
  UINT *p_cColumns; // r14
  int v52; // eax
  int *piColFmt; // r9
  tagLVITEMW v55; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h]
  CViewGroup **v58; // [rsp+A0h] [rbp-60h] BYREF
  LONG lDefault; // [rsp+A8h] [rbp-58h] BYREF
  struct IItem *v60; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v61; // [rsp+B8h] [rbp-48h] BYREF
  int v62; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h] BYREF
  PROPVARIANT rguid1; // [rsp+C8h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v66; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  v5 = 0;
  v60 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 )
    {
      v7 = *((_DWORD *)this + 42);
      if ( (int)iItem >= v7 && (int)iItem <= v7 + *(_DWORD *)v6 - 1 )
      {
        Item = 0;
        ItemPtr = (struct IItem **)DSA_GetItemPtr(v6, iItem - v7);
        v10 = ItemPtr;
        if ( *ItemPtr )
        {
LABEL_29:
          if ( !*v10 )
            goto LABEL_64;
          v60 = *v10;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
          goto LABEL_63;
        }
        *ItemPtr = 0LL;
        Item = -2147467259;
        if ( !*((_QWORD *)this + 117) )
        {
LABEL_28:
          if ( Item < 0 )
            goto LABEL_128;
          goto LABEL_29;
        }
        if ( CListViewHost::_IsCollectionGrouped(this) )
        {
          v11 = *((_QWORD *)this + 140);
          if ( !v11 )
          {
            Item = 0;
            v13 = (_DWORD *)*((_QWORD *)this + 22);
            if ( v13 )
              LODWORD(v13) = *v13;
            lDefault = (int)v13;
            v14 = 0;
            while ( !*v10 )
            {
              if ( v14 >= (unsigned int)v13 )
              {
                Item = -2147467259;
                v5 = 0;
                goto LABEL_28;
              }
              v58 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v14);
              v15 = v5 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v58 + 5));
              v61 = v15;
              if ( iItem < v15 )
              {
                Item = CViewGroup::GetItem(*v58, iItem - v5, v10);
                v15 = v61;
              }
              v5 = v15;
              ++v14;
              LODWORD(v13) = lDefault;
              if ( Item < 0 )
              {
                v5 = 0;
                goto LABEL_28;
              }
            }
            v5 = 0;
LABEL_25:
            v16 = (char *)this + 96;
            if ( !this )
              v16 = 0LL;
            Item = WrapSinkAndAdviseItem(*v10, v16, *((_QWORD *)this + 108), v10 + 1);
            goto LABEL_28;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 32LL))(
                  v11,
                  iItem,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v10);
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                           + 56LL))(
                  *((_QWORD *)this + 117),
                  *((unsigned int *)this + 232),
                  iItem,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v10);
        }
        if ( v12 < 0 )
          goto LABEL_128;
        goto LABEL_25;
      }
    }
  }
  v17 = *((_QWORD *)this + 137);
  if ( v17 && *((_DWORD *)this + 278) == iItem )
  {
    v18 = (char *)this + 96;
    if ( !this )
      v18 = 0LL;
    if ( (int)WrapSinkAndAdviseItem(v17, v18, *((_QWORD *)this + 108), (char *)this + 1104) < 0 )
      goto LABEL_128;
    v60 = (struct IItem *)*((_QWORD *)this + 137);
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 8LL))(v60);
    goto LABEL_64;
  }
  v60 = 0LL;
  Item = -2147467259;
  v19 = *((_QWORD *)this + 117);
  if ( v19 )
  {
    v20 = 0;
    pv = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v19 + 24LL))(
            v19,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &pv);
    v22 = pv;
    if ( v21 >= 0 && pv )
    {
      memset(&rguid1, 0, 20);
      v63 = 0LL;
      v20 = (*(int (__fastcall **)(LPVOID, PROPVARIANT *, GUID *, __int64 *))(*(_QWORD *)pv + 56LL))(
              pv,
              &rguid1,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v63) >= 0
         && (*((_DWORD *)&rguid1.decVal + 4) || !IsEqualGUID((const GUID *)&rguid1, &PKEY_Null.fmtid));
      if ( v63 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      v22 = pv;
    }
    if ( v22 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v20 )
    {
      v23 = *((_QWORD *)this + 140);
      if ( v23 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 iItem,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v60);
      }
      else
      {
        Item = 0;
        v24 = 0;
        v25 = (unsigned int *)*((_QWORD *)this + 22);
        if ( v25 )
          v26 = *v25;
        else
          v26 = 0;
        lDefault = v26;
        v27 = 0;
        while ( !v60 )
        {
          if ( v27 >= v26 )
          {
            Item = -2147467259;
            break;
          }
          v58 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v27);
          v28 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v58 + 5)) + v24;
          if ( iItem < v28 )
            Item = CViewGroup::GetItem(*v58, iItem - v24, &v60);
          v24 = v28;
          ++v27;
          v26 = lDefault;
          if ( Item < 0 )
            break;
        }
        v5 = 0;
      }
    }
    else
    {
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                        + 56LL))(
               *((_QWORD *)this + 117),
               *((unsigned int *)this + 232),
               iItem,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v60);
    }
  }
LABEL_63:
  if ( Item < 0 )
    goto LABEL_128;
LABEL_64:
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
  {
    v29 = *((_DWORD *)this + 222);
    if ( (v29 & 0x400) != 0 )
    {
      *((_DWORD *)this + 222) = v29 | 0x800;
      goto LABEL_128;
    }
  }
  v30 = v60;
  v61 = 0;
  ProcessHeap = GetProcessHeap();
  v32 = (CListViewHost::CJustInTimeItemSink *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v32 )
  {
    pvar.bstrblobVal.pData = 0LL;
    pvar.hVal.QuadPart = (LONGLONG)"bad allocation";
    *(_QWORD *)&pvar.vt = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pvar;
  }
  v33 = CListViewHost::CJustInTimeItemSink::CJustInTimeItemSink(v32);
  v34 = (volatile signed __int32 *)v33;
  if ( !v33 )
    goto LABEL_128;
  v35 = (*(__int64 (__fastcall **)(struct IItem *, __int64, unsigned int *))(*(_QWORD *)v30 + 96LL))(v30, v33, &v61);
  v36 = -1;
  if ( _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v34 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v34, (const struct std::nothrow_t *)0x10);
  }
  if ( v35 < 0 )
    goto LABEL_128;
  v62 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 232LL))(*((_QWORD *)this + 114), &v62) >= 0 )
  {
    memset(&v55, 0, sizeof(v55));
    mask = a2->item.mask;
    v38 = mask & 0x1020B;
    v55.mask = mask & 0x1020B;
    v39 = a2->item.iItem;
    v55.iItem = v39;
    a2->item.iImage = -1;
    v55.iImage = -1;
    if ( a2->item.iSubItem || (mask & 2) == 0 )
      goto LABEL_94;
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
    {
      v38 = mask & 0x10209;
      v55.mask = mask & 0x10209;
      goto LABEL_94;
    }
    LODWORD(v63) = v39;
    v58 = (CViewGroup **)v60;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
    {
      v40 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
              (unsigned int)&rguid1,
              (_DWORD)this,
              (unsigned int)&v63,
              (unsigned int)&v58,
              (__int64)&lDefault);
      *(_QWORD *)&pvar.vt = retaddr;
      pvar.hVal.QuadPart = (LONGLONG)"shell\\shell32\\listviewhost.cpp";
      pvar.bstrblobVal.pData = (BYTE *)"GetImageIndexForItem";
      v66 = 1960;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0LL);
      LOBYTE(v41) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v41);
      v43 = ThreadLocalDataCache;
      pv = ThreadLocalDataCache;
      v57 = 0LL;
      if ( ThreadLocalDataCache )
      {
        v5 = *((_DWORD *)ThreadLocalDataCache + 4);
        HIDWORD(v57) = v5;
        LODWORD(v57) = **((_DWORD **)ThreadLocalDataCache + 1);
        *((_DWORD *)ThreadLocalDataCache + 4) = v57;
      }
      v44 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()(v40);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v44,
          (__int64)&pv,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)&pvar);
        v5 = HIDWORD(v57);
        v43 = pv;
      }
      if ( v43 )
        v43[4] = v5;
      if ( v45 < 0 )
      {
        if ( v45 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B4,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v45);
          v55.iImage = -1;
          a2->item.iImage = -1;
LABEL_94:
          if ( (v38 & 8) != 0 )
          {
            if ( (a2->item.stateMask & 0xF00) != 0 )
            {
              CListViewHost::_AddOverlayInfoToLVITEM(this, v60, &v55);
              v38 = v55.mask;
            }
            v46 = *((_DWORD *)this + 258);
            if ( (v46 & 0x8000000) == 0 && (v46 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
            {
              v47 = CSelectionManager::GetCheckState(*((CSelectionManager **)this + 112), v60);
              if ( (*((_DWORD *)this + 258) & 0x40000) != 0 && v47 == 3 )
                v47 = 2;
              stateMask = v55.stateMask | 0xF000;
              state = (v47 << 12) | v55.state;
            }
            else
            {
              stateMask = v55.stateMask;
              state = v55.state;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= stateMask;
            a2->item.state |= state;
          }
          if ( (v38 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v50 = *((_DWORD *)this + 222);
            if ( (v50 & 0x400) != 0 && a2->item.iSubItem && v62 == 4 )
            {
              *((_DWORD *)this + 222) = v50 | 0x800;
            }
            else
            {
              memset(&rguid1, 0, 20);
              if ( (int)CListViewHost::_MapSubItemToKey(this, a2->item.iSubItem, (struct _tagpropertykey *)&rguid1) >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                LODWORD(pv) = 0;
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPVARIANT *, PROPVARIANT *, LPVOID *))(*(_QWORD *)v60 + 24LL))(
                  v60,
                  0LL,
                  &rguid1,
                  &pvar,
                  &pv);
                CListViewHost::_PropVariantToText(
                  this,
                  (const struct _tagpropertykey *)&rguid1,
                  &pvar,
                  a2->item.pszText,
                  a2->item.cchTextMax);
                PropVariantClear(&pvar);
              }
            }
          }
          if ( (v38 & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 222) |= 0x800u;
            }
            else
            {
              pv = 0LL;
              if ( CListViewHost::_GetTilePropsForItem(this, v60, (unsigned __int16 **)&pv) < 0 )
              {
                *p_cColumns = 0;
                a2->item.puColumns = 0LL;
              }
              else
              {
                v52 = 20;
                if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
                  v52 = 2;
                *p_cColumns = v52;
                if ( (v38 & 0x10000) != 0 )
                  piColFmt = a2->item.piColFmt;
                else
                  piColFmt = 0LL;
                CListViewHost::_FillColumnsFromPropString(
                  this,
                  (const unsigned __int16 *)pv,
                  a2->item.puColumns,
                  piColFmt,
                  &a2->item.cColumns);
                CoTaskMemFree(pv);
              }
            }
          }
          goto LABEL_127;
        }
LABEL_92:
        v55.iImage = v36;
        a2->item.iImage = v36;
        goto LABEL_94;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      memset(&rguid1, 0, sizeof(rguid1));
      LODWORD(pv) = 0;
      if ( (*((int (__fastcall **)(CViewGroup **, __int64, void *, PROPVARIANT *, LPVOID *))*v58 + 3))(
             v58,
             1LL,
             &PKEY_ImageIndex,
             &rguid1,
             &pv) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&rguid1, lDefault);
        PropVariantClear(&rguid1);
      }
    }
    v36 = lDefault;
    goto LABEL_92;
  }
LABEL_127:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v60 + 104LL))(v60, v61);
LABEL_128:
  if ( v60 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 16LL))(v60);
  return 0LL;
}

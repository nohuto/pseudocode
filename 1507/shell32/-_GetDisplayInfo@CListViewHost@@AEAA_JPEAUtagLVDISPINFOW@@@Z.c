/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x18001DA38 (WrapSinkAndAdviseItem.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     FindHashItem @ 0x18003F490 (FindHashItem.c)
 *     LookupItemInHashTable @ 0x18003F4A0 (LookupItemInHashTable.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18003FAC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180041160 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     AddToBackIconTable @ 0x180044B28 (AddToBackIconTable.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?Shell32IconToShell32ExtractIconParameter@@YAHH@Z @ 0x1800BA690 (-Shell32IconToShell32ExtractIconParameter@@YAHH@Z.c)
 *     ?IconCacheExclusivelyOwned@@YAHXZ @ 0x1800BB794 (-IconCacheExclusivelyOwned@@YAHXZ.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??_GCItemEventSink@@AEAAPEAXI@Z @ 0x1801E719C (--_GCItemEventSink@@AEAAPEAXI@Z.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18041CA30 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x180420050 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1804201FC (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180420724 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned __int64 v2; // rbp
  int *v5; // rax
  int *piColFmt; // r13
  unsigned int iItem; // r15d
  int v8; // ecx
  signed int v9; // eax
  signed int v10; // edx
  struct _DSA *v11; // rcx
  int Item; // r12d
  struct IItem **ItemPtr; // rdi
  struct IItem *v14; // rax
  __int64 v15; // r15
  HANDLE v16; // rax
  volatile signed __int32 *v17; // rdi
  int v18; // ebx
  UINT v19; // r15d
  int v20; // eax
  WPARAM iSubItem; // r12
  HWND v22; // rax
  HWND v23; // rbx
  int v24; // eax
  WCHAR *pszText; // rcx
  unsigned __int64 cchText; // r12
  __int64 v27; // rax
  __int64 v28; // rdi
  PROPDESC_FORMAT_FLAGS v29; // r8d
  __int64 v30; // rbx
  int v32; // ebx
  _RTL_CRITICAL_SECTION *v33; // rax
  LONG v34; // edi
  CIconCache *v35; // rbx
  __int64 v36; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v38; // rax
  bool v39; // zf
  __int64 HashItem; // rax
  struct _DSA *v41; // rcx
  int v42; // ebx
  char *v43; // rax
  __int64 v44; // r12
  _DWORD *v45; // rbx
  LONG v46; // edx
  int v47; // r8d
  LONG v48; // ecx
  unsigned int IconParameter; // r12d
  int v50; // eax
  _RTL_CRITICAL_SECTION *v51; // rax
  __int64 v52; // rax
  int v53; // r12d
  int v54; // edi
  int v55; // r12d
  int v56; // ebx
  LONG v57; // eax
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rdi
  int v61; // r12d
  int v62; // eax
  __int64 *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rbx
  int v66; // eax
  char *v67; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *v69; // rax
  _DWORD *v70; // r15
  DWORD CurrentThreadId; // eax
  unsigned int v72; // edx
  __int64 v73; // rdi
  __int64 v74; // rax
  __int64 v75; // rdi
  unsigned int *v76; // rax
  unsigned int v77; // ebx
  unsigned int v78; // eax
  PVOID v79; // rax
  unsigned int ItemCountCached; // eax
  int v81; // ecx
  int v82; // edi
  int v83; // eax
  _DWORD *v84; // rbx
  __int64 v85; // rcx
  HDSA *v86; // rdi
  int v87; // ebx
  int Checked; // eax
  UINT v89; // ecx
  int v90; // [rsp+80h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v5 = (int *)*((_QWORD *)this + 20);
  piColFmt = 0LL;
  iItem = a2->item.iItem;
  *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 0LL;
  if ( v5 )
    v8 = *v5;
  else
    v8 = 0;
  v9 = *((_DWORD *)this + 42);
  *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
  v10 = v8 + v9 - 1;
  v11 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v11 && *(_DWORD *)v11 && (int)iItem >= v9 && (int)iItem <= v10 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v11, iItem - v9);
    v14 = *ItemPtr;
    if ( *ItemPtr )
      goto LABEL_9;
    if ( CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
      goto LABEL_42;
    v67 = (char *)this + 96;
    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = *((_QWORD *)this + 32);
    Item = -2147024882;
    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *ItemPtr;
    *((_DWORD *)ItemPtr + 2) = 0;
    ProcessHeap = GetProcessHeap();
    v69 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    v70 = v69;
    if ( v69 )
    {
      v69[2] = 1;
      *(_QWORD *)v69 = &CItemEventSink::`vftable';
      *((_QWORD *)v69 + 2) = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
      CurrentThreadId = GetCurrentThreadId();
      *((_QWORD *)v70 + 4) = v67;
      v70[6] = CurrentThreadId;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v67 + 8LL))((char *)this + 96);
      Item = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct IItem **))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0xE0)
                                                                          + 96LL))(
               *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0),
               v70,
               ItemPtr + 1);
      if ( _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) == 1 )
        CItemEventSink::`scalar deleting destructor'((CItemEventSink *)v70, v72);
    }
    if ( Item < 0 )
      goto LABEL_42;
    v14 = *ItemPtr;
    if ( *ItemPtr )
    {
LABEL_9:
      *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v14;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
    goto LABEL_10;
  }
  v59 = *((_QWORD *)this + 52);
  if ( !v59 || *((_DWORD *)this + 108) != iItem )
  {
    v60 = *((_QWORD *)this + 41);
    Item = -2147467259;
    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 0LL;
    if ( !v60 )
      goto LABEL_10;
    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 0LL;
    v61 = 0;
    v62 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64))(*(_QWORD *)v60 + 24LL))(
            v60,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            v2 + 200);
    v63 = *(__int64 **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
    if ( v62 >= 0 )
    {
      if ( !v63 )
        goto LABEL_110;
      v64 = *v63;
      *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, GUID *, unsigned __int64))(v64 + 56))(
             v63,
             v2 + 320,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             v2 + 224) >= 0 )
      {
        if ( *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) )
          goto LABEL_127;
        v74 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( !v74 )
          v74 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( v74 )
LABEL_127:
          v61 = 1;
      }
      v65 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
      if ( v65 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v65 + 16LL))(*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 0xE0));
      v63 = *(__int64 **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
    }
    if ( v63 )
      (*(void (__fastcall **)(__int64 *))(*v63 + 16))(v63);
LABEL_110:
    if ( v61 )
    {
      v75 = *((_QWORD *)this + 55);
      if ( !v75 )
      {
        v76 = (unsigned int *)*((_QWORD *)this + 22);
        Item = 0;
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = 0;
        v77 = 0;
        if ( v76 )
          v78 = *v76;
        else
          v78 = 0;
        *(_DWORD *)v2 = v78;
        while ( !*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) && v77 < v78 )
        {
          v79 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v77);
          *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v79;
          ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)v79 + 40LL));
          v81 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
          v82 = v81 + ItemCountCached;
          if ( iItem < v81 + ItemCountCached )
            Item = CViewGroup::GetItem(
                     **(CViewGroup ***)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
                     iItem - v81,
                     (struct IItem **)(v2 + 216));
          v78 = *(_DWORD *)v2;
          ++v77;
          *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v82;
          if ( Item < 0 )
            goto LABEL_10;
        }
        if ( !*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) )
          Item = -2147467259;
        goto LABEL_10;
      }
      v66 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, unsigned __int64))(*(_QWORD *)v75 + 32LL))(
              *((_QWORD *)this + 55),
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v2 + 216);
    }
    else
    {
      v66 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, unsigned __int64))(**((_QWORD **)this + 41) + 56LL))(
              *((_QWORD *)this + 41),
              *((unsigned int *)this + 80),
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v2 + 216);
    }
    Item = v66;
    goto LABEL_10;
  }
  Item = WrapSinkAndAdviseItem(v59, (CListViewHost *)((char *)this + 96), *((HWND *)this + 32), (_DWORD *)this + 106);
  if ( Item < 0 )
    goto LABEL_42;
  v73 = *((_QWORD *)this + 52);
  *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v73;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 8LL))(v73);
LABEL_10:
  if ( Item < 0 )
    goto LABEL_42;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8)
                                               + 56LL))(*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                  + 0xD8))
    || (v83 = *((_DWORD *)this + 70), (v83 & 0x1000) == 0) )
  {
    v15 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
    *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = 0;
    v16 = GetProcessHeap();
    v17 = (volatile signed __int32 *)HeapAlloc(v16, 8u, 0x10uLL);
    if ( !v17 )
      goto LABEL_42;
    *((_DWORD *)v17 + 2) = 1;
    *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
    v18 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, unsigned __int64))(*(_QWORD *)v15 + 96LL))(
            v15,
            v17,
            v2 + 232);
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
      CZeroInitNew::operator delete((void *)v17);
    }
    if ( v18 < 0 )
      goto LABEL_42;
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 232LL))(
           *((_QWORD *)this + 38),
           v2 + 240) < 0 )
      goto LABEL_41;
    memset_0((void *)(v2 + 20), 0, 0x54uLL);
    v19 = a2->item.mask & 0x1020B;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v19 & 2) == 0 )
    {
LABEL_19:
      if ( (v19 & 8) == 0 )
      {
LABEL_20:
        if ( (v19 & 1) != 0 )
        {
          if ( a2->item.cchTextMax )
            *a2->item.pszText = 0;
          v20 = *((_DWORD *)this + 70);
          if ( (v20 & 0x1000) != 0
            && a2->item.iSubItem
            && *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) == 4 )
          {
            *((_DWORD *)this + 70) = v20 | 0x2000;
          }
          else
          {
            iSubItem = a2->item.iSubItem;
            if ( (*(int (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 232LL))(
                   *((_QWORD *)this + 38),
                   v2 + 248) >= 0 )
            {
              if ( *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) == 4 )
              {
                *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
              }
              else
              {
                v22 = (HWND)SendMessageW(*((HWND *)this + 33), 0x101Fu, 0LL, 0LL);
                v23 = v22;
                if ( !v22 )
                  goto LABEL_190;
                if ( (int)iSubItem >= (int)SendMessageW(v22, 0x1200u, 0LL, 0LL) )
                  goto LABEL_190;
                *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = 128;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x164) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x16C) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x174) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x17C) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x184) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x194) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19C) = 0LL;
                *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A4) = 0;
                if ( SendMessageW(v23, 0x120Bu, iSubItem, v2 + 352) )
                  v24 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C);
                else
LABEL_190:
                  v24 = -1;
                LODWORD(iSubItem) = v24;
              }
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 46) + 208LL))(
                     *((_QWORD *)this + 46),
                     *(unsigned int *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 4),
                     (unsigned int)iSubItem,
                     v2 + 256) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64, unsigned __int64))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) + 24LL))(
                  *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8),
                  0LL,
                  v2 + 256,
                  v2 + 296,
                  v2 + 284);
                pszText = a2->item.pszText;
                cchText = a2->item.cchTextMax;
                *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = pszText;
                if ( *(_WORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) )
                {
                  v27 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) - PSGUID_FOLDER_COLUMNID;
                  if ( !v27 )
                    v27 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) - 0x2319B0B80447F794LL;
                  if ( v27 )
                  {
                    v28 = *((_QWORD *)this + 46);
                    v29 = PDFF_DEFAULT;
                    *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = 0;
                    if ( v28 )
                    {
                      (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v28 + 256LL))(
                        v28,
                        v2 + 256,
                        v2 + 208);
                      v29 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
                      pszText = *(WCHAR **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                    }
                    PSFormatForDisplay(
                      (const PROPERTYKEY *const)(v2 + 256),
                      (const PROPVARIANT *const)(v2 + 296),
                      v29,
                      pszText,
                      cchText);
                  }
                  else
                  {
                    PropVariantToString((const PROPVARIANT *const)(v2 + 296), pszText, cchText);
                  }
                }
                else
                {
                  StringCchCopyW(pszText, cchText, &pvParam);
                }
                PropVariantClear((PROPVARIANT *)(v2 + 296));
              }
            }
          }
        }
        if ( (v19 & 0x200) != 0 && !a2->item.iSubItem )
        {
          if ( (*((_DWORD *)this + 70) & 0x1000) != 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
            *((_DWORD *)this + 70) |= 0x2000u;
          }
          else if ( CListViewHost::_GetTilePropsForItem(
                      this,
                      *(struct IItem **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8),
                      (unsigned __int16 **)(v2 + 112)) < 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
          }
          else
          {
            v89 = 2;
            if ( (*((_DWORD *)this + 89) & 0x2000000) != 0 )
              v89 = 20;
            a2->item.cColumns = v89;
            if ( (v19 & 0x10000) != 0 )
              piColFmt = a2->item.piColFmt;
            CListViewHost::_FillColumnsFromPropString(
              this,
              *(const unsigned __int16 **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
              a2->item.puColumns,
              piColFmt,
              &a2->item.cColumns);
            CoTaskMemFree(*(LPVOID *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
          }
        }
LABEL_41:
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8)
                                               + 104LL))(
          *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8),
          *(unsigned int *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8));
        goto LABEL_42;
      }
      if ( (a2->item.stateMask & 0xF00) != 0 )
      {
        v52 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
        v39 = *((_QWORD *)this + 31) == 0LL;
        v53 = 229376;
        *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = v52;
        v54 = 0;
        if ( !v39 )
          v53 = 98304;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, unsigned __int64, unsigned __int64))(*(_QWORD *)v52 + 24LL))(
               *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0),
               0LL,
               &PKEY_SFGAOFlags,
               v2 + 480,
               v2 + 280) >= 0 )
        {
          if ( PropVariantToUInt32((const PROPVARIANT *const)(v2 + 480), (ULONG *)(v2 + 252)) >= 0 )
            v54 = v53 & *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xFC);
          PropVariantClear((PROPVARIANT *)(v2 + 480));
        }
        v19 |= 8u;
        v55 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) | 0xF00;
        v56 = 0;
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 0;
        if ( (v54 & 0x10000) == 0 || (*((_BYTE *)this + 224) & 1) == 0 )
        {
          if ( *((_QWORD *)this + 31) )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, unsigned __int64, unsigned __int64))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) + 24LL))(
                   *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0),
                   0LL,
                   &PKEY_OverlayIndex,
                   v2 + 456,
                   v2 + 288) < 0 )
            {
              v56 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
            }
            else
            {
              v57 = PropVariantToInt32WithDefault((const PROPVARIANT *const)(v2 + 456), -4370);
              if ( v57 == -4370 )
              {
                v56 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
              }
              else
              {
                v56 = v57 << 8;
                *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v57 << 8;
              }
              PropVariantClear((PROPVARIANT *)(v2 + 456));
            }
          }
          else if ( (v54 & 0x10000) != 0 )
          {
            v56 = 512;
            *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 512;
          }
          else
          {
            if ( (v54 & 0x20000) != 0 )
              v56 = 256;
            *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v56;
          }
        }
        if ( (v54 & 0x8000) == 0 )
          goto LABEL_96;
        v55 |= 4u;
        v56 |= 4u;
      }
      else
      {
        v55 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v56 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
      }
      *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v56;
LABEL_96:
      v58 = *((_DWORD *)this + 89);
      if ( (v58 & 0x8000000) == 0 && (v58 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
      {
        v86 = (HDSA *)*((_QWORD *)this + 36);
        v87 = 1;
        Checked = CSelectionManager::_FindChecked(
                    (CSelectionManager *)v86,
                    *(struct IItem **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
        if ( Checked != -1 )
          v87 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v86[3], Checked) + 2);
        if ( (*((_DWORD *)this + 89) & 0x40000) != 0 && v87 == 3 )
          v87 = 2;
        v55 |= 0xF000u;
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) |= v87 << 12;
        v56 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
      }
      BYTE1(a2->item.stateMask) = 0;
      a2->item.stateMask |= v55;
      a2->item.state |= v56;
      goto LABEL_20;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8)
                                                + 56LL))(*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                   + 0xD8)) )
    {
      v19 &= ~2u;
      goto LABEL_19;
    }
    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 0xD8);
    *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x200) = 0;
    memset_0((void *)(v2 + 520), 0, 0x218uLL);
    if ( !*(_DWORD *)Global_WindowsStorage_afNotRedirected() )
    {
      *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF4) = 520;
      if ( (int)StringCchPrintfW((unsigned __int16 *)(v2 + 1056), 0xCuLL, L"%d") < 0
        || SHRegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
             (LPCWSTR)(v2 + 1056),
             2,
             0LL,
             (void *)(v2 + 536),
             (DWORD *)(v2 + 244)) )
      {
        *(_DWORD *)Global_WindowsStorage_afNotRedirected() = 1;
      }
      else
      {
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x214) = PathParseIconLocationW((LPWSTR)(v2 + 536));
      }
    }
    if ( *(_DWORD *)Global_WindowsStorage_afNotRedirected() )
    {
      if ( GetSystemDirectoryW((LPWSTR)(v2 + 536), 0x104u) - 1 > 0x102
        || !PathAppendW((LPWSTR)(v2 + 536), L"imageres.dll") )
      {
        goto LABEL_152;
      }
      v32 = -2;
    }
    else
    {
      v32 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x214);
      *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v32;
      if ( v32 != -1 )
        goto LABEL_52;
      v32 = 0;
    }
    *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x214) = v32;
    *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v32;
LABEL_52:
    if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
      goto LABEL_53;
    v84 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() == *v84 || (FileIconInitInternal(1LL), (unsigned int)_IsSHILInited()) )
    {
      v32 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
LABEL_53:
      v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v33);
      v34 = -1;
      if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || (unsigned int)IconCacheExclusivelyOwned() )
      {
        v35 = g_pIconCache;
        if ( g_pIconCache )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
          v36 = *((_QWORD *)v35 + 7);
          FileNameW = PathFindFileNameW((LPCWSTR)(v2 + 536));
          if ( StrCmpICW(FileNameW, L"shell32.dll") )
          {
            v38 = -1LL;
            do
              v39 = *(_WORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x218 + 2 * v38++ + 2) == 0;
            while ( !v39 );
            if ( LCMapStringW(0x400u, 0x100u, (LPCWSTR)(v2 + 536), v38 + 1, (LPWSTR)(v2 + 1088), 260) )
              HashItem = LookupItemInHashTable(v36, v2 + 1088, 0LL);
            else
              HashItem = 0LL;
          }
          else
          {
            HashItem = FindHashItem(v36, L"shell32.dll");
          }
          *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = HashItem;
          if ( HashItem == *((_QWORD *)v35 + 8) )
          {
            IconParameter = Shell32IconToShell32ExtractIconParameter(*(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 0xC8));
            *(_WORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 129;
            v85 = *((_QWORD *)v35 + 8);
            *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x82) = 0LL;
            *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x7A) = 0LL;
            *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v85;
            *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x8A) = 0;
            *(_WORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x8E) = 0;
            *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = IconParameter;
            CIconCache::RedirectShell32Icon(v35, (struct RECOVERY_ENTRY *)(v2 + 120));
            v34 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                    (char *)v35 + 40,
                    *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                    *(unsigned int *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
                    *(unsigned __int16 *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78),
                    0LL);
          }
          else
          {
            v34 = -1;
            if ( HashItem )
            {
              v41 = (struct _DSA *)*((_QWORD *)v35 + 5);
              v42 = v41 ? *(_DWORD *)v41 : 0;
              *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v42;
              *(_DWORD *)v2 = 0;
              v43 = (char *)g_pfn_DSA_GetItemPtr(v41, 0);
              if ( v42 > 0 )
              {
                v44 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
                v45 = v43 + 16;
                v46 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
                v47 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
                v48 = 0;
                do
                {
                  if ( *v45 == v47 )
                  {
                    if ( *((_WORD *)v45 - 8) == 129 && *((_QWORD *)v45 - 1) == v44 )
                    {
                      v34 = *(_DWORD *)v2;
                      break;
                    }
                    v48 = *(_DWORD *)v2;
                  }
                  ++v48;
                  v45 += 6;
                  *(_DWORD *)v2 = v48;
                }
                while ( v48 < v46 );
              }
            }
            IconParameter = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
          }
          v50 = Microsoft_Windows_Shell_CoreEnableBits;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
            v50 = Microsoft_Windows_Shell_CoreEnableBits;
          }
          if ( v34 == -1 && (v50 & 0x800000) != 0 )
            Template_zd(Microsoft_Windows_Shell_CoreHandle, &IconCache_CacheMiss_Event, v2 + 536, IconParameter);
        }
        v32 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
      }
      v51 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v51);
      *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xEC) = v34;
      if ( v34 == -1 )
      {
        *(_OWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
        memset_0((void *)(v2 + 160), 0, 0x28uLL);
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v32;
        *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = ((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 536;
        *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0;
        AddToBackIconTable((struct ADDICONSINFO *)(v2 + 144), (int *)(v2 + 236));
        v34 = *(_DWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xEC);
      }
      goto LABEL_79;
    }
LABEL_152:
    v34 = -1;
LABEL_79:
    if ( (*(int (__fastcall **)(_QWORD, __int64, void *, unsigned __int64, unsigned __int64))(**(_QWORD **)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                                                            + 24LL))(
           *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
           1LL,
           &PKEY_ImageIndex,
           v2 + 432,
           v2 + 292) >= 0 )
    {
      v34 = PropVariantToInt32WithDefault((const PROPVARIANT *const)(v2 + 432), v34);
      PropVariantClear((PROPVARIANT *)(v2 + 432));
    }
    a2->item.iImage = v34;
    goto LABEL_19;
  }
  *((_DWORD *)this + 70) = v83 | 0x2000;
LABEL_42:
  v30 = *(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
  if ( v30 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 16LL))(*(_QWORD *)(((unsigned __int64)&v90 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 0xD8));
  return 0LL;
}

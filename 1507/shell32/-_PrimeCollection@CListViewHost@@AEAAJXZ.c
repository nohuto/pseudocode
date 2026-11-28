/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18012D450
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x18001DA38 (WrapSinkAndAdviseItem.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18003D240 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18003D430 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18003D654 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18012D9F4 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180130210 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x18014F370 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCItemEventSink@@AEAAPEAXI@Z @ 0x1801E719C (--_GCItemEventSink@@AEAAPEAXI@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18041CA30 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180421BD0 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeCollection(CListViewHost *this)
{
  unsigned int v2; // r12d
  int updated; // eax
  unsigned int v4; // r14d
  unsigned int v5; // r14d
  int *v6; // rax
  int v7; // ecx
  signed int v8; // eax
  signed int v9; // edx
  _DWORD *v10; // rcx
  int Item; // r15d
  struct IItem **ItemPtr; // rax
  struct IItem **v13; // r12
  struct IItem *v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  int v20; // ebx
  struct IItem *v21; // rcx
  char *v22; // r13
  __int64 v23; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v25; // rdi
  unsigned int v26; // edx
  __int64 (__fastcall *v27)(CDefView *__hidden); // rdi
  __int64 v29; // rax
  __int64 v30; // rdi
  _DWORD *v31; // rax
  unsigned int v32; // r13d
  unsigned int v33; // edi
  unsigned int v34; // r15d
  __int64 v35; // rcx
  int v36; // [rsp+38h] [rbp-39h]
  int v37; // [rsp+3Ch] [rbp-35h]
  unsigned int VisibleSlotCount; // [rsp+40h] [rbp-31h]
  struct IItem *v39; // [rsp+48h] [rbp-29h]
  CViewGroup **v40; // [rsp+48h] [rbp-29h]
  struct IItem *v41; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v42; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-11h] BYREF
  struct IListControlHost *v44; // [rsp+68h] [rbp-9h] BYREF
  BOOL v45; // [rsp+70h] [rbp-1h] BYREF
  __int64 v46; // [rsp+78h] [rbp+7h] BYREF
  char v47[8]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v48[2]; // [rsp+88h] [rbp+17h] BYREF
  int v49; // [rsp+98h] [rbp+27h]

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(this, 0);
  v2 = VisibleSlotCount;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
  {
    updated = CListViewHost::_PrimeGroupCollection(this, VisibleSlotCount);
    goto LABEL_45;
  }
  updated = CListViewHost::_UpdateCachedItems((HDSA *)this, 0, VisibleSlotCount);
  v36 = updated;
  v4 = updated;
  if ( updated < 0 )
    goto LABEL_39;
  v5 = 0;
  if ( !VisibleSlotCount )
  {
LABEL_45:
    v4 = updated;
    goto LABEL_39;
  }
  while ( 1 )
  {
    v41 = 0LL;
    v6 = (int *)*((_QWORD *)this + 20);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *((_DWORD *)this + 42);
    v9 = v7 + v8 - 1;
    v10 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( (_DWORD)v10 && (int)v5 >= v8 && (int)v5 <= v9 )
      break;
    v35 = *((_QWORD *)this + 52);
    if ( v35 && *((_DWORD *)this + 108) == v5 )
    {
      Item = WrapSinkAndAdviseItem(
               v35,
               (CListViewHost *)((char *)this + 96),
               *((HWND *)this + 32),
               (_DWORD *)this + 106);
      if ( Item < 0 )
        goto LABEL_71;
      v41 = (struct IItem *)*((_QWORD *)this + 52);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v41 + 8LL))(v41);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, v5, &v41);
    }
LABEL_34:
    if ( Item < 0 )
      goto LABEL_71;
    (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v41 + 64LL))(v41, 1LL);
    if ( v41 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v41 + 16LL))(v41);
    if ( ++v5 >= v2 )
      goto LABEL_38;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v5 - v8);
  v13 = ItemPtr;
  v14 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_32:
    v41 = v14;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v13 + 8LL))(*v13);
LABEL_33:
    v2 = VisibleSlotCount;
    goto LABEL_34;
  }
  *ItemPtr = 0LL;
  v15 = *((_QWORD *)this + 41);
  if ( !v15 )
    goto LABEL_71;
  v42 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v15 + 24LL))(
          v15,
          &GUID_6bc63938_8254_4965_9680_565933185060,
          &v42);
  v17 = v42;
  if ( v16 >= 0 )
  {
    if ( !v42 )
      goto LABEL_21;
    v18 = *v42;
    v46 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v18 + 56))(
           v42,
           v48,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v46) >= 0 )
    {
      if ( v49 )
        goto LABEL_51;
      v29 = v48[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v48[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v29 = v48[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v29 )
LABEL_51:
        Item = 1;
    }
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    v17 = v42;
  }
  if ( v17 )
    (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
LABEL_21:
  if ( !Item )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 41) + 56LL))(
            *((_QWORD *)this + 41),
            *((unsigned int *)this + 80),
            v5,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v13);
LABEL_23:
    v20 = v19;
    goto LABEL_24;
  }
  v30 = *((_QWORD *)this + 55);
  if ( v30 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v30 + 32LL))(
            *((_QWORD *)this + 55),
            v5,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v13);
    goto LABEL_23;
  }
  v31 = (_DWORD *)*((_QWORD *)this + 22);
  v20 = 0;
  v32 = 0;
  if ( v31 )
    LODWORD(v31) = *v31;
  v33 = 0;
  v37 = (int)v31;
  do
  {
    if ( *v13 || v33 >= (unsigned int)v31 )
      break;
    v40 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v33);
    v34 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v40 + 5)) + v32;
    if ( v5 < v34 )
      v20 = CViewGroup::GetItem(*v40, v5 - v32, v13);
    LODWORD(v31) = v37;
    ++v33;
    v32 = v34;
  }
  while ( v20 >= 0 );
  if ( v20 >= 0 )
  {
    if ( !*v13 )
      v20 = -2147467259;
LABEL_24:
    if ( v20 < 0 )
      goto LABEL_71;
    v21 = *v13;
    v22 = (char *)this + 96;
    v23 = *((_QWORD *)this + 32);
    Item = -2147024882;
    *((_DWORD *)v13 + 2) = 0;
    v39 = v21;
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    if ( v25 )
    {
      *((_DWORD *)v25 + 2) = 1;
      *(_QWORD *)v25 = &CItemEventSink::`vftable';
      *((_QWORD *)v25 + 2) = v23;
      *((_DWORD *)v25 + 6) = GetCurrentThreadId();
      *((_QWORD *)v25 + 4) = v22;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 8LL))((char *)this + 96);
    }
    else
    {
      v25 = 0LL;
    }
    if ( v25 )
    {
      Item = (*(__int64 (__fastcall **)(struct IItem *, LPVOID, struct IItem **))(*(_QWORD *)v39 + 96LL))(
               v39,
               v25,
               v13 + 1);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 2, 0xFFFFFFFF) == 1 )
        CItemEventSink::`scalar deleting destructor'((CItemEventSink *)v25, v26);
    }
    if ( Item < 0 )
      goto LABEL_71;
    v14 = *v13;
    if ( !*v13 )
      goto LABEL_33;
    goto LABEL_32;
  }
LABEL_71:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v41);
LABEL_38:
  v4 = v36;
LABEL_39:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *, BOOL *, unsigned int *))(**((_QWORD **)this + 41) + 32LL))(
    *((_QWORD *)this + 41),
    1LL,
    0LL,
    v47,
    &v45,
    &v43);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(*((struct IItemCollection **)this + 41)) && v45 )
    CListViewHost::OnCollectionChanged((__int64)this + 88, v43, 0);
  v44 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v44) >= 0 )
  {
    v27 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v44 + 216LL);
    if ( v27 == CDefView::OnInitialEnumerationDone )
      CDefView::OnInitialEnumerationDone(v44);
    else
      v27(v44);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v44);
  return v4;
}

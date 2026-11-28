/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800424F0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18001D4D8 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     SHDefExtractIconW @ 0x18003C3B0 (SHDefExtractIconW.c)
 *     AddHashItem @ 0x18003F470 (AddHashItem.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x18003FA74 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801E771C (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801EF820 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802448BC (--1CIconCache@@AEAA@XZ.c)
 *     StampIconForElevation @ 0x180245370 (StampIconForElevation.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, int i, UINT a3, int a4, HICON *phiconLarge)
{
  __int64 v7; // rcx
  int *v8; // rbx
  const struct _TlgProvider_t *v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  const struct _TlgProvider_t *v11; // rbx
  const GUID *v12; // rax
  _RTL_CRITICAL_SECTION *v13; // rax
  signed int IconW; // ebx
  PVOID ItemPtr; // rdi
  unsigned __int16 v16; // r14
  __int64 v17; // r14
  __int64 v18; // xmm1_8
  char v19; // cl
  int v20; // ecx
  const WCHAR *v21; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v23; // rax
  WCHAR *v24; // rdx
  const ITEMIDLIST *v25; // rdi
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  UINT v30; // r8d
  UINT v31; // r14d
  int v32; // eax
  _RTL_CRITICAL_SECTION *v33; // rax
  _RTL_CRITICAL_SECTION *v34; // rax
  struct IImageList2 **v36; // rax
  unsigned int v37; // r14d
  CIconCache *v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  CIconCache *v44; // rcx
  __int64 v45; // r9
  const WCHAR *ExtensionW; // rax
  int v47; // eax
  int v48; // edx
  int v49; // eax
  HICON v50; // rcx
  void *v51; // rdi
  _BYTE v54[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v55; // [rsp+50h] [rbp-B0h]
  DWORD CurrentThreadId; // [rsp+54h] [rbp-ACh] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  HICON v58[2]; // [rsp+60h] [rbp-A0h] BYREF
  void **v59; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v60[3]; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+90h] [rbp-70h]
  int *v62; // [rsp+98h] [rbp-68h]
  int *v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+A8h] [rbp-58h] BYREF
  char v65; // [rsp+ACh] [rbp-54h]
  _BYTE v66[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-30h]
  int v68; // [rsp+D8h] [rbp-28h] BYREF
  const char *v69; // [rsp+E0h] [rbp-20h]
  void *v70; // [rsp+E8h] [rbp-18h]
  char v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  _BYTE v73[144]; // [rsp+100h] [rbp+0h] BYREF
  void *Block; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  __int64 v76; // [rsp+1A0h] [rbp+A0h]
  void *lpMem; // [rsp+1A8h] [rbp+A8h]
  _BYTE pData[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  WCHAR DestStr[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  v55 = i;
  *phiconLarge = 0LL;
  v7 = *((_QWORD *)IconCacheTelemetry::Instance() + 1);
  v60[1] = &v59;
  v62 = &v68;
  v63 = &v64;
  v67 = v7;
  v69 = "ExtractIconW";
  v60[0] = 0LL;
  v60[2] = 0LL;
  v61 = 0;
  v64 = 0;
  v65 = 0;
  v71 = 0;
  v68 = 0;
  v70 = 0LL;
  v72 = 1LL;
  Block = 0LL;
  v75 = 0LL;
  memset_0(v73, 0, sizeof(v73));
  v76 = 0LL;
  v59 = &IconCacheTelemetry::ExtractIconW::`vftable';
  lpMem = 0LL;
  wil::ActivityBase<1,0,5>::LockExclusive(&v59, &SRWLock);
  v8 = v63;
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v63 + 5);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v8 + 2));
  else
    *((_QWORD *)v8 + 1) = 0LL;
  v10 = SRWLock;
  *v8 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v63 + 5);
  if ( *(_DWORD *)v11 > 5u
    && (*((_QWORD *)v11 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v11 + 3) & 0x200000000000LL) == *((_QWORD *)v11 + 3) )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v80 = 4LL;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(&v59);
    TlgWrite(v11, &unk_1806518A3, (LPCGUID)(v63 + 2), v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v61 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v60);
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v13);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  memset(v54, 0, sizeof(v54));
  v16 = 0;
  if ( ItemPtr )
  {
    IconW = 0;
    v17 = *((_QWORD *)this + 7);
    v18 = *((_QWORD *)ItemPtr + 2);
    v19 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
    *(_OWORD *)v54 = *(_OWORD *)ItemPtr;
    *(_QWORD *)&v54[16] = v18;
    v20 = (v19 & 3) - 1;
    if ( v20 )
    {
      if ( v20 == 1 )
        IconW = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), (struct _ITEMIDLIST_RELATIVE **)&v54[8]);
      v25 = *(const ITEMIDLIST **)&v54[8];
      goto LABEL_23;
    }
    v21 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v21);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v21[v23] );
      if ( !LCMapStringW(0x400u, 0x100u, v21, v23 + 1, DestStr, 260) )
      {
        v25 = 0LL;
        goto LABEL_22;
      }
      v24 = DestStr;
    }
    else
    {
      v24 = (WCHAR *)L"shell32.dll";
    }
    v25 = (const ITEMIDLIST *)AddHashItem(v17, (__int64)v24);
LABEL_22:
    *(_QWORD *)&v54[8] = v25;
    IconW = v25 == 0LL ? 0x8007000E : 0;
LABEL_23:
    v16 = *(_WORD *)v54;
    goto LABEL_24;
  }
  v25 = *(const ITEMIDLIST **)&v54[8];
LABEL_24:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v26);
  if ( IconW < 0 )
    goto LABEL_58;
  v28 = v16;
  v29 = (v16 & 3u) - 1;
  if ( (v16 & 3) == 1 )
  {
    if ( v25 )
    {
      v30 = ((unsigned __int8)v16 >> 4) & 1;
      if ( (v16 & 0x20) != 0 )
        v30 |= 0x200u;
      if ( (v16 & 0x40) != 0 )
        v30 |= 0x400u;
      if ( (v16 & 0x82) == 0 )
        v30 |= 0x20u;
      if ( a4 )
        v30 |= 0x100u;
      if ( v54[0] >= 0 )
        v30 |= 8u;
      v31 = a3;
      IconW = SHDefExtractIconW(&v25->mkid.cb, *(int *)&v54[16], v30, phiconLarge, 0LL, a3);
    }
    else
    {
      v31 = a3;
    }
    v32 = a4;
    if ( a4 )
      goto LABEL_60;
    if ( IconW != 1 )
      goto LABEL_40;
    goto LABEL_56;
  }
  v29 = (v16 & 3u) - 2;
  if ( (v16 & 3) != 2 )
  {
    if ( (v16 & 3) == 3 )
    {
LABEL_56:
      v36 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v29, v28, v27);
      v37 = v55;
      IconW = CIconCache::ExtractFromOtherImagelist(v38, *v36, v55, v39, phiconLarge);
      if ( IconW < 0 )
      {
        v43 = Global_WindowsStorage_Untyped_rgshil(v41, v40, v42);
        IconW = CIconCache::ExtractFromOtherImagelist(v44, *(struct IImageList2 **)(v43 + 8), v37, v45, phiconLarge);
      }
    }
LABEL_58:
    v31 = a3;
LABEL_59:
    v32 = a4;
    goto LABEL_60;
  }
  v32 = a4;
  v31 = a3;
  if ( v25 )
  {
    IconW = ExtractIconFromPidl(v25, *(unsigned __int16 *)&v54[18], phiconLarge, a3, a4);
    goto LABEL_59;
  }
LABEL_60:
  if ( IconW == 1 )
    IconW = -2147467259;
LABEL_40:
  if ( IconW < 0 )
  {
    if ( !v32 )
    {
      if ( (v54[0] & 3) != 1
        || *(_DWORD *)&v54[16]
        || v54[0] >= 0
        || (ExtensionW = PathFindExtensionW(&v25->mkid.cb),
            v47 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v48 = 15,
            v47 != 2) )
      {
        v48 = 2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", -v48, 0, phiconLarge, 0LL, v31);
      if ( IconW >= 0 )
        IconW = 1;
    }
  }
  else if ( (v54[0] & 0x20) != 0 )
  {
    v49 = StampIconForElevation(*phiconLarge, 0LL, v58);
    v50 = *phiconLarge;
    IconW = v49;
    if ( v49 < 0 )
    {
      DestroyIcon(v50);
      *phiconLarge = 0LL;
    }
    else
    {
      DestroyIcon(v50);
      *phiconLarge = v58[0];
    }
  }
  v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v33);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v54, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v34);
  wil::ActivityBase<1,35184372088832,5>::Stop(&v59, (unsigned int)IconW);
  v59 = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(&v59);
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v51 = lpMem;
      if ( lpMem )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData((char *)lpMem + 8);
        CZeroInitNew::operator delete(v51);
      }
    }
    lpMem = 0LL;
  }
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v75 = 0LL;
  }
  if ( v71 )
  {
    free(v70);
    v71 = 0;
  }
  v70 = 0LL;
  if ( v64 == 1 )
  {
    v64 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v67, v66);
  }
  v64 = 3;
  if ( v61 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v60);
  return (unsigned int)IconW;
}

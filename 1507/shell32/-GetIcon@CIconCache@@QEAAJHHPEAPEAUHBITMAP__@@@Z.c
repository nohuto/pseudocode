/*
 * XREFs of ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180040C1C
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800424F0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     AddHashItem @ 0x18003F470 (AddHashItem.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     GetThreadIconCache @ 0x180041F40 (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800421B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::GetIcon(CIconCache *this, int a2, unsigned int a3, HBITMAP *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // esi
  PVOID ItemPtr; // rax
  __int64 v12; // r14
  __int64 v13; // xmm1_8
  char v14; // bl
  const WCHAR *v15; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  WCHAR *v18; // rdx
  struct _ITEMIDLIST_RELATIVE *v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v21; // rcx
  _RTL_CRITICAL_SECTION *v22; // rax
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  struct WTS_THUMBNAILID v28; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR DestStr[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v26[0] = 0LL;
  v26[1] = 0LL;
  ThreadIconCache = -2147467259;
  v27 = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(v9, a2);
  if ( !ItemPtr )
    goto LABEL_19;
  ThreadIconCache = 0;
  v12 = *((_QWORD *)this + 7);
  v13 = *((_QWORD *)ItemPtr + 2);
  v14 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v26 = *(_OWORD *)ItemPtr;
  v27 = v13;
  if ( (v14 & 3) == 1 )
  {
    v15 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v15);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v15[v17] );
      if ( !LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      {
        v19 = 0LL;
        goto LABEL_9;
      }
      v18 = DestStr;
    }
    else
    {
      v18 = (WCHAR *)L"shell32.dll";
    }
    v19 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v12, (__int64)v18);
LABEL_9:
    v26[1] = v19;
    ThreadIconCache = v19 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v14 & 3) == 2 )
  {
    ThreadIconCache = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v26[1]);
LABEL_19:
    v14 = (char)v26[0];
  }
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v20);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v28.rgbKey = 0LL;
    *(_QWORD *)&v28.rgbKey[8] = 0LL;
    if ( (v14 & 3u) - 1 > 1 )
    {
      ThreadIconCache = -2147467259;
    }
    else
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v26, &v28);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v21, &v25);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HBITMAP *))(*(_QWORD *)v25 + 32LL))(
                              v25,
                              &v28,
                              a3,
                              a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
    }
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v22);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v26, *((struct _HashTable ***)this + 7));
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v23);
  return (unsigned int)ThreadIconCache;
}

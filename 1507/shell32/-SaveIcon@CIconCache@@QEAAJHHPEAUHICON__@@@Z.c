/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180040AA0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800424F0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180041E2C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     GetThreadIconCache @ 0x180041F40 (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800421B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180043F50 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  char v10; // di
  int ThreadIconCache; // esi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  int v13; // eax
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rcx
  _RTL_CRITICAL_SECTION *v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  HGDIOBJ ho; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  struct WTS_THUMBNAILID v21; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v22[3]; // [rsp+40h] [rbp-20h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v10 = 0;
  memset(v22, 0, sizeof(v22));
  ThreadIconCache = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
  {
    v13 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v22, *((struct _HashTable ***)this + 7), ItemPtr);
    v10 = v22[0];
    ThreadIconCache = v13;
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v14);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v21.rgbKey = 0LL;
    *(_QWORD *)&v21.rgbKey[8] = 0LL;
    if ( (v10 & 3u) - 1 > 1 )
    {
      ThreadIconCache = -2147467259;
    }
    else
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v22, &v21);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v15, &v20);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v20 + 24LL))(
                                v20,
                                &v21,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v16);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v22, *((struct _HashTable ***)this + 7));
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v17);
  return (unsigned int)ThreadIconCache;
}

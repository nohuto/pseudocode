/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x180244B6C
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18003F93C (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180044AE4 (-IsExemptFromPurging@@YAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int *v10; // rax
  int v11; // esi
  unsigned int v12; // edi
  int v13; // eax
  struct _DSA *v14; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  __int128 v18; // [rsp+20h] [rbp-38h]

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2);
  EnterCriticalSection(v7);
  v9 = a5;
  v18 = 0x10uLL;
  v10 = this[5];
  v11 = 1 << a5;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  while ( (--v12 & 0x80000000) == 0 )
  {
    if ( !IsExemptFromPurging(v12) )
    {
      v13 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))a3->lpVtbl->DiscardImages)(
              a3,
              v12,
              v12,
              4LL,
              v18,
              *((_QWORD *)&v18 + 1));
      v14 = (struct _DSA *)this[5];
      if ( v13 == 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v14, v12);
        ItemPtr[1] |= v11;
      }
      else
      {
        v16 = g_pfn_DSA_GetItemPtr(v14, v12);
        v9 = (unsigned __int16)v11;
        LOWORD(v9) = ~(_WORD)v11;
        v16[1] &= ~(_WORD)v11;
      }
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  LeaveCriticalSection(v17);
}

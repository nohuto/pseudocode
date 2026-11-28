/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x180319498
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18005B2CC (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180034E1C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rbx
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // eax
  struct _DSA *v13; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v15; // rax
  _RTL_CRITICAL_SECTION *v16; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v7);
  v9 = this[5];
  if ( v9 )
  {
    v8 = a5;
    v10 = *v9;
    v11 = 1 << a5;
    while ( (--v10 & 0x80000000) == 0 )
    {
      if ( !IsExemptFromPurging(v10) )
      {
        v12 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64))a3->lpVtbl->DiscardImages)(
                a3,
                v10,
                v10,
                4LL);
        v13 = (struct _DSA *)this[5];
        if ( v12 == 1 )
        {
          ItemPtr = DSA_GetItemPtr(v13, v10);
          ItemPtr[1] |= v11;
        }
        else
        {
          v15 = DSA_GetItemPtr(v13, v10);
          v8 = (unsigned __int16)v11;
          LOWORD(v8) = ~(_WORD)v11;
          v15[1] &= ~(_WORD)v11;
        }
      }
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v16);
}

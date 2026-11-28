/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180460C54
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046085C (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800CCBA0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18046124C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1804619A4 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     SHSetPropertyFilter @ 0x180534468 (SHSetPropertyFilter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFolder(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT ScopeIncludeSubfolders; // ebx
  const ITEMIDLIST *v6; // rdx
  struct IFilterCondition *v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders((CSuggestFilterWorker *)this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    v6 = (const ITEMIDLIST *)this[13];
    ppv = 0LL;
    ScopeIncludeSubfolders = SHBindToObject(0LL, v6, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      v8 = 0LL;
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel((CSuggestFilterWorker *)this, &v8);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        ScopeIncludeSubfolders = SHSetPropertyFilter(this[13]);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
            ScopeIncludeSubfolders = SHBindToObject(0LL, 0LL, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          else
            ScopeIncludeSubfolders = -2147467259;
          ILFree(0LL);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ScopeIncludeSubfolders;
}

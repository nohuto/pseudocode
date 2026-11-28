/*
 * XREFs of ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1804619A4
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180460C54 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18034940C (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x1804616F4 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromWordwheel(
        CSuggestFilterWorker *this,
        struct IFilterCondition **a2)
{
  const ITEMIDLIST *v4; // rcx
  int Instance; // ebx
  LPVOID v6; // rdi
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v9; // [rsp+48h] [rbp-18h] BYREF
  struct ICondition *v10; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 13);
  Instance = 0;
  pv = 0LL;
  if ( (int)_GetPropertyFilterFromIDList(v4, &PKEY_WordWheel, 0LL, (struct IFilterCondition **)&pv) >= 0 )
  {
    v6 = pv;
    v10 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, struct ICondition **))(*(_QWORD *)pv + 88LL))(pv, &v10);
    if ( Instance >= 0 )
    {
      v9 = 0LL;
      Instance = CSuggestFilterWorker::_RemoveKeysFromCondition(this, v10, &v9);
      if ( Instance >= 0 && v9 )
      {
        pv = 0LL;
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &pv);
        if ( Instance >= 0 )
        {
          Instance = CFilterCondition::s_CreateInstance(
                       (__int64)pv,
                       0LL,
                       (__int64)&PKEY_WordWheel,
                       0,
                       (__int64)v9,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       (void **)a2);
          CoTaskMemFree(pv);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v9);
      }
      ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Instance;
}

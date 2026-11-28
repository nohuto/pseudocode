/*
 * XREFs of DoesItemSupportAQS @ 0x18053A078
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802F1E64 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DoesItemSupportAQS(__int64 *a1)
{
  __int64 v1; // rax
  BOOL v2; // ebx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  v5 = 0LL;
  v2 = 1;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v1 + 24))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &v5) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 40LL))(v5, &v4) >= 0 )
      v2 = (v4 & 1) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}

/*
 * XREFs of ?GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180447B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804491C0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::GetAttributesOf(
        CResultsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v8; // edi
  const struct _ITEMID_CHILD *v9; // rdx
  void *v11; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    v9 = *a3;
    v11 = 0LL;
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           v9,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v11 + 72LL))(
             v11,
             a2,
             a3,
             a4);
      if ( v8 >= 0 && (*((_BYTE *)this + 64) & 1) != 0 )
        *a4 &= ~0x80000u;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    *a4 = 16;
    v8 = 0;
  }
  if ( (*((_BYTE *)this + 64) & 4) != 0 )
    *a4 &= 0xFFFFFE88;
  return (unsigned int)v8;
}

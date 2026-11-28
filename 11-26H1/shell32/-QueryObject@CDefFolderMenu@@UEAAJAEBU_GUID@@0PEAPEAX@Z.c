/*
 * XREFs of ?QueryObject@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802E0F20
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::QueryObject(
        CDefFolderMenu *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, __int64); // rcx

  *a4 = 0LL;
  if ( _(a2, &IID_IQueryAssociations) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, __int64))(v7 + 216);
    if ( v8 )
      return (unsigned int)(**v8)(v8, a3, v5);
  }
  return v6;
}

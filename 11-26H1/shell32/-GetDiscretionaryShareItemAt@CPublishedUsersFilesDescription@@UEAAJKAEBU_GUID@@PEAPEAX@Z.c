/*
 * XREFs of ?GetDiscretionaryShareItemAt@CPublishedUsersFilesDescription@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804AC400
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDiscretionaryShareItemAt(
        HDPA *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  unsigned int (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v6 = -2147023728;
  Ptr = (unsigned int (__fastcall ***)(PVOID, const struct _GUID *, void **))DPA_GetPtr(this[10], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  return v6;
}

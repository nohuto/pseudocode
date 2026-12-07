/*
 * XREFs of ?GetDiscretionaryShareItemAt@CPublishedUsersFilesDescription@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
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
  {
    return (**Ptr)(Ptr, a3, a4);
  }
  return v6;
}

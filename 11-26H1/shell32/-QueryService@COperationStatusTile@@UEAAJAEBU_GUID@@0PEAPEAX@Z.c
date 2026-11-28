/*
 * XREFs of ?QueryService@COperationStatusTile@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016F350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusTile::QueryService(
        COperationStatusTile *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SOperationDataProvider.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SOperationDataProvider.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SOperationDataProvider.SubAuthority;
  if ( !v5 )
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 7))(
             *((_QWORD *)this + 7),
             a3,
             a4);
  return v4;
}

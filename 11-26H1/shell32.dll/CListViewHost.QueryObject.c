/*
 * XREFs of ?QueryObject@CListViewHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::QueryObject(CListViewHost *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a4 = 0LL;
  if ( _(a2, &OID_ListView) )
  {
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, __int64))(v4 + 800))(*(_QWORD *)(v4 + 800), v7, v5);
  }
  return v6;
}

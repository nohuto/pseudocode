/*
 * XREFs of ?QueryService@CClientExtractIcon@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180430D00
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::QueryService(
        CClientExtractIcon *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r9
  __int64 v6; // r10
  _QWORD *v7; // r11
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, __int64); // rcx
  unsigned int v9; // r8d
  __int64 v10; // r10

  *a4 = 0LL;
  if ( _(a2, &IID_IAssociationElement) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, __int64))(v6 + 40);
    if ( v8 )
      return (unsigned int)(**v8)(v8, a3, v5);
  }
  if ( _(v7, &GUID_c2b937a9_3110_4398_8a56_f34c6342d244) )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, __int64))(v10 - 40);
    return (unsigned int)(**v8)(v8, a3, v5);
  }
  return v9;
}

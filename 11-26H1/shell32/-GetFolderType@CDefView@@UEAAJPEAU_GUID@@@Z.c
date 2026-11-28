/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x18033C7F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  __int64 v2; // rcx

  *a2 = *(struct _GUID *)((char *)this + 184);
  v2 = *((_QWORD *)this + 76);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v2 + 24LL))(v2, 94LL, 0LL, a2);
  return 0LL;
}

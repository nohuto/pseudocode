/*
 * XREFs of ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18043A930
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int appended; // ebx
  HDSA *v4; // rsi
  struct _DSA *v5; // rcx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]

  appended = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 48LL))(
               *((_QWORD *)this + 2),
               a2);
  if ( appended >= 0 )
  {
    v4 = (HDSA *)((char *)this + 24);
    v5 = (struct _DSA *)*((_QWORD *)this + 3);
    if ( v5 )
      DSA_DeleteAllItems(v5);
    v6 = *((_QWORD *)this + 2);
    v10 = 0;
    v7 = 0;
    appended = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 96LL))(v6, &v10);
    if ( appended < 0 )
      goto LABEL_8;
    do
    {
      if ( v7 >= v10 )
        break;
      v11 = 0;
      ++v7;
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 3, &v11);
    }
    while ( appended >= 0 );
    if ( appended < 0 )
    {
LABEL_8:
      v8 = *((_QWORD *)this + 2);
      v13 = 0LL;
      v12 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 48LL))(v8, &v12);
      if ( *v4 )
        DSA_DeleteAllItems(*v4);
    }
  }
  return (unsigned int)appended;
}

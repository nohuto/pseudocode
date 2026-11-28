/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18016F3AC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801D8BA0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rbx
  __int64 v5; // rcx

  v3 = a2;
  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    if ( *((struct IListViewHost **)this + 1) == a2 )
    {
      v3 = (struct IListViewHost *)*((_QWORD *)this + 1);
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)a2 + 8LL))(a2);
      v5 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v3;
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v3 = (struct IListViewHost *)*((_QWORD *)this + 1);
      }
    }
    if ( v3 )
    {
      LOBYTE(a2) = *(_BYTE *)this;
      (*(void (__fastcall **)(struct IListViewHost *, struct IListViewHost *))(*(_QWORD *)v3 + 40LL))(v3, a2);
      *((_BYTE *)this + 1) = 1;
    }
  }
}

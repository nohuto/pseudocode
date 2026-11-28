/*
 * XREFs of ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1803791F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::GetItem(CObservableItem *this, struct IItem **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IItem **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IItem **))*((_QWORD *)this + 18);
  if ( v2 )
    return (**v2)(v2, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a2);
  else
    return CheckAndReportError(2147549183LL);
}

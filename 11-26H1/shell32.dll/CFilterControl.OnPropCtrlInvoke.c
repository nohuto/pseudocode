/*
 * XREFs of ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CFilterControl::OnPropCtrlInvoke(CFilterControl *this, struct IFilterCondition *a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v4 = 1;
  if ( a2 )
  {
    CFilterControl::_UncheckAllFilters((CFilterControl *)((char *)this - 8));
    if ( IsEqualGUID((_QWORD *)this + 9, &CLSID_DocPropCalendarControl) )
    {
      v5 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 35) = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v5 + 88LL))(
        v5,
        0LL,
        0LL,
        0xFFFFFFFFLL,
        1);
      *((_DWORD *)this + 35) = 0;
    }
  }
  if ( !*((_DWORD *)this + 38) && !a2 )
  {
    v4 = 0;
  }
  v6 = *((_QWORD *)this + 6);
  v7 = *((unsigned int *)this + 9);
  *((_DWORD *)this + 39) = v4;
  return (*(__int64 (__fastcall **)(__int64, __int64, char *, struct IFilterCondition *))(*(_QWORD *)v6 + 24LL))(
           v6,
           v7,
           (char *)this + 104,
           a2);
}

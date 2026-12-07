/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterControl::OnItemInvoke(CFilterControl *a1, int a2)
{
  __int64 v3; // rcx
  struct IFilterCondition *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)((char *)a1 - 8));
    }
  }
  else
  {
    v3 = *((_QWORD *)a1 + 11);
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IFilterCondition **))(*(_QWORD *)v3 + 128LL))(
           v3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v5) >= 0 )
    {
      CFilterControl::OnPropCtrlInvoke(a1, v5);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}

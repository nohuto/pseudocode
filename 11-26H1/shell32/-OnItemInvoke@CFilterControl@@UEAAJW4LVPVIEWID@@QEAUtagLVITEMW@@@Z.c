/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x18045D2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x18045D380 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x18045DB90 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnItemInvoke(CFilterControl *a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  struct IFilterCondition *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)((char *)a1 - 8), *(_DWORD *)(a3 + 40));
  }
  else
  {
    v4 = *((_QWORD *)a1 + 11);
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IFilterCondition **))(*(_QWORD *)v4 + 128LL))(
           v4,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6) >= 0 )
    {
      CFilterControl::OnPropCtrlInvoke(a1, v6);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}

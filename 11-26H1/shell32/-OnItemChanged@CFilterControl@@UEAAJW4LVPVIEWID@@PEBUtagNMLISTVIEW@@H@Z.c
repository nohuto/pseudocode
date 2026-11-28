/*
 * XREFs of ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x18045D140
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x18045D380 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x18045EB88 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x18045EC90 (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnItemChanged(__int64 a1, int a2, __int64 a3, int a4)
{
  int v6; // ecx
  BOOL v7; // ebp
  __int64 v8; // rcx
  struct IFilterCondition *v9; // rdx
  struct IFilterCondition *v11; // [rsp+30h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 140) && a4 && ((*(_BYTE *)(a3 + 36) ^ *(_BYTE *)(a3 + 32)) & 2) != 0 )
  {
    v6 = *(_DWORD *)(a3 + 32) & 2;
    v7 = v6 != 0;
    if ( *(_DWORD *)(a1 + 148) && a2 == 1 )
    {
      if ( v6 && *(_QWORD *)(a1 + 88) )
      {
        if ( IsEqualGUID((const GUID *)(a1 + 72), &CLSID_DocPropCalendarControl) )
        {
          v8 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 140) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v8 + 88LL))(
            v8,
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
          *(_DWORD *)(a1 + 140) = 0;
        }
        CFilterControl::_ResetPropCtrlValue((CFilterControl *)(a1 - 8));
      }
      CFilterControl::_OnCheckItem((CFilterControl *)(a1 - 8), *(_DWORD *)(a3 + 56), v7);
    }
    else if ( !a2 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v9 = 0LL;
      v11 = 0LL;
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD, GUID *, struct IFilterCondition **))(**(_QWORD **)(a1 + 88) + 128LL))(
          *(_QWORD *)(a1 + 88),
          &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
          &v11);
        v9 = v11;
      }
      CFilterControl::OnPropCtrlInvoke((CFilterControl *)a1, v9);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
    }
  }
  return 0LL;
}

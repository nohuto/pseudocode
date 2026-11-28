/*
 * XREFs of ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x18028216C
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180080F60 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireTryHarderFlagsSQM(CDefView *this, struct IObjectCollection *a2)
{
  unsigned int v3; // esi
  unsigned int i; // r14d
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-28h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-20h] BYREF

  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v6) >= 0 && v6 )
  {
    v3 = 0;
    for ( i = 0; i < v6; ++i )
    {
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             i,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 80LL))(v5, &v7);
        if ( v7 == 9 )
        {
          v3 |= 1u;
        }
        else if ( v7 == 10 )
        {
          v3 |= 2u;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    v8[1] = v3;
    v8[0] = 1LL;
    WinSqmAddToStream(0LL, 6176LL, 1LL, v8);
  }
}

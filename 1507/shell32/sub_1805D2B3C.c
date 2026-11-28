/*
 * XREFs of sub_1805D2B3C @ 0x1805D2B3C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_27b8de703c9c66b4d09e5e2a4f66c616_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_27b8de703c9c66b4d09e5e2a4f66c616_@@AEBU_GUID@@AEA_N@Z @ 0x1805D2A24 (--$s_EnumAdaptor@V_lambda_27b8de703c9c66b4d09e5e2a4f66c616_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 */

bool __fastcall sub_1805D2B3C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  BOOL v8[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  *(_OWORD *)v8 = 0LL;
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL *))(*(_QWORD *)*v2 + 112LL))(*v2, a2, v8);
  if ( **(int **)a1 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, BOOL *))(***(_QWORD ***)(a1 + 16) + 64LL))(
           **(_QWORD **)(a1 + 16),
           v8) )
    {
      v5 = *(_QWORD **)(a1 + 16);
      *(_OWORD *)SecuritySet = *(_OWORD *)v8;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL *, __int64))(*(_QWORD *)*v5 + 152LL))(
                          *v5,
                          a2,
                          SecuritySet,
                          1LL);
    }
    else
    {
      CSet<_GUID>::Add(*(__int64 **)(a1 + 24), a2);
    }
  }
  return **(_DWORD **)a1 >= 0;
}

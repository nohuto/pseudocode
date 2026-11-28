/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_673802c6e27875e4151466686b84a729_@@@?$CSimpleHashTable@PEAUICellArrayManagerCallback@@V?$ComPtr@UICellArrayManagerCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUICellArrayManagerCallback@@@@V?$CDefaultKeyCompare@PEAUICellArrayManagerCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_673802c6e27875e4151466686b84a729_@@AEBQEAUICellArrayManagerCallback@@AEAV?$ComPtr@UICellArrayManagerCallback@@@WRL@Microsoft@@@Z @ 0x1805D062C
 * Callers:
 *     ?_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z @ 0x1805D2070 (-_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<ICellArrayManagerCallback *,Microsoft::WRL::ComPtr<ICellArrayManagerCallback>,CDefaultHashPolicy<ICellArrayManagerCallback *>,CDefaultKeyCompare<ICellArrayManagerCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_673802c6e27875e4151466686b84a729_>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  BOOL *v5; // rcx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  v5 = (BOOL *)a1[1];
  SecuritySet[0] = *v5;
  SecuritySet[1] = v5[1];
  SecuritySet[2] = v5[2];
  SecuritySet[3] = v5[3];
  (*(void (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v3 + 24LL))(v3, *a1, SecuritySet);
  return 1LL;
}

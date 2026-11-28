/*
 * XREFs of __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x180077980
 * Callers:
 *     __imp_load_DsMakePasswordCredentialsWWorker @ 0x180077960 (__imp_load_DsMakePasswordCredentialsWWorker.c)
 *     __imp_load_DsGetDomainControllerInfoWWorker @ 0x180077AB0 (__imp_load_DsGetDomainControllerInfoWWorker.c)
 *     __imp_load_DsBindWithSpnExWWorker @ 0x180077AD0 (__imp_load_DsBindWithSpnExWWorker.c)
 *     __imp_load_DsFreeNameResultWWorker @ 0x180077AF0 (__imp_load_DsFreeNameResultWWorker.c)
 *     __imp_load_DsFreePasswordCredentialsWorker @ 0x180077BB0 (__imp_load_DsFreePasswordCredentialsWorker.c)
 *     __imp_load_DsUnBindWWorker @ 0x180077BF0 (__imp_load_DsUnBindWWorker.c)
 *     __imp_load_DsFreeDomainControllerInfoWWorker @ 0x180077C30 (__imp_load_DsFreeDomainControllerInfoWWorker.c)
 *     __imp_load_DsCrackNamesWWorker @ 0x180077C50 (__imp_load_DsCrackNamesWWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

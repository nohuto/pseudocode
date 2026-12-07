/*
 * XREFs of EtwTraceAutoBoostSetFloor
 * Callers:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledWithReporting
 *     MmGetMinWsPagePriority
 */

void __fastcall EtwTraceAutoBoostSetFloor(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        char a10)
{
  int IsEnabledWithReporting; // eax
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h]
  char v15; // [rsp+3Ch] [rbp-24h]
  char v16; // [rsp+3Dh] [rbp-23h]
  char v17; // [rsp+3Eh] [rbp-22h]
  char v18; // [rsp+3Fh] [rbp-21h]
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF

  v14 = *(_DWORD *)(a1 + 1296);
  v16 = a6;
  v13 = a2;
  v15 = a3;
  v17 = a4 & 7 | (8 * (a7 & 7 | (8 * ((2 * a8) | a5 & 1))));
  v19 = 0LL;
  v18 = KeGetPcr()->Prcb.DpcRequestSummary & 1 | (4 * (a10 & 3));
  MmGetMinWsPagePriority();
  IsEnabledWithReporting = Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledWithReporting(0);
  v12 = *(_QWORD *)(a1 + 544);
  *((_QWORD *)&v19 + 1) = 16LL;
  *(_QWORD *)&v19 = &v13;
  EtwTraceSiloKernelEvent(
    *(_QWORD *)(v12 + 1520),
    (int)&v19,
    1,
    0xA0001000,
    1346,
    (IsEnabledWithReporting != 0 ? 0x400 : 0) | 0x600A02);
}

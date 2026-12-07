/*
 * XREFs of DifRegisterKernelPlugins
 * Callers:
 *     VfInitBootDriversLoaded
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarRegisterDefaultRuleClassConfiguration
 *     CarSetCustomRuleIdRange
 *     DifCallPluginEntry
 *     DifUtilDbgPrint
 */

void DifRegisterKernelPlugins()
{
  __int64 v0; // rdi
  int v1; // eax
  __int64 v2; // r8
  __int64 i; // rbx
  _DWORD v4[2]; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall *v5)(); // [rsp+28h] [rbp-D8h]
  int v6; // [rsp+30h] [rbp-D0h]
  __int64 (__fastcall *v7)(); // [rsp+38h] [rbp-C8h]
  int v8; // [rsp+40h] [rbp-C0h]
  __int64 (*v9)(); // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+50h] [rbp-B0h]
  __int64 (*v11)(); // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v13)(); // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v15)(__int64, __int64); // [rsp+78h] [rbp-88h]
  int v16; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v17)(); // [rsp+88h] [rbp-78h]
  int v18; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v19)(); // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  __int64 (*v21)(); // [rsp+A8h] [rbp-58h]
  int v22; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v23)(); // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+C0h] [rbp-40h]
  __int64 (*v25)(); // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+D0h] [rbp-30h]
  __int64 (*v27)(); // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v29)(); // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v31)(); // [rsp+F8h] [rbp-8h]

  v4[0] = 39;
  v5 = VfLwSPEntry;
  v6 = 0;
  v7 = VfSpecialPoolEntry;
  v0 = 0LL;
  v8 = 3;
  v9 = VfPoolTrackingEntry;
  v11 = VfSecurityEntry;
  v13 = VfMiscPluginEntry;
  v15 = VfIovPluginEntry;
  v17 = VfIrqlPluginEntry;
  v19 = VfDeadlockPluginEntry;
  v21 = VfDmaPluginEntry;
  v23 = VfRlrsEntry;
  v25 = VfIoPendingEntry;
  v27 = VfBelow4gbPluginEntry;
  v29 = VfIrpTrackingPluginEntry;
  v31 = VfPoolCommitCachingPluginEntry;
  v10 = 8;
  v12 = 11;
  v14 = 4;
  v16 = 1;
  v18 = 5;
  v20 = 7;
  v22 = 2;
  v24 = 9;
  v26 = 26;
  v28 = 10;
  v30 = 54;
  do
  {
    v1 = CarRegisterDefaultRuleClassConfiguration(DifKernelPluginRules[4 * v0 + 1], DifKernelPluginRules[4 * v0]);
    if ( v1 < 0 )
    {
      DifUtilDbgPrint(
        "Failed to register kernel DIF plugin %d for reporting. NTSTATUS code: 0x%x",
        DifKernelPluginRules[0],
        v1);
    }
    else
    {
      CarSetCustomRuleIdRange(
        (unsigned int)DifKernelPluginRules[4 * v0],
        (unsigned int)DifKernelPluginRules[4 * v0 + 2],
        (unsigned int)DifKernelPluginRules[4 * v0 + 3]);
    }
    ++v0;
  }
  while ( v0 != 4 );
  for ( i = 0LL; i != 14; ++i )
  {
    DifCallPluginEntry(v4[4 * i], (__int64)*(&v5 + 2 * i), v2);
  }
}

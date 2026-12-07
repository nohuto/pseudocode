/*
 * XREFs of WPP_RECORDER_SF_qs
 * Callers:
 *     ?ndisPowerIrpWorker@@YAXPEAX@Z
 *     ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  const char *v14; // rax
  bool v15; // zf

  v7 = a7;
  v8 = -1LL;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a7;
    if ( !a7 )
    {
      v14 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids, a4, &a6, 8LL, v14, v13, 0LL);
  }
  v15 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v11 = v8 + 1;
    v15 = v7 == 0LL;
  }
  if ( v15 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
           a4,
           &a6,
           8LL,
           v7,
           v11,
           0LL);
}

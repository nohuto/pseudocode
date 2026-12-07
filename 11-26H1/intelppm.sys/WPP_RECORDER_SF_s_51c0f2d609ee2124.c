/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     DecodeAcpiIdleState
 *     Display_CPC
 *     Display_PCT_PTC
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayGenAddr
 *     DisplayPPMFlags
 *     ProcLibGlobalInit
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_s(void *a1, UCHAR a2, ULONG a3, USHORT a4, GUID *MessageGuid, const char *a6)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // rbp
  ULONG v13; // ecx
  bool v14; // zf
  __int64 v16; // rax
  __int64 v17; // rdx
  const char *v18; // rcx

  v6 = -1LL;
  v7 = a6;
  v9 = (unsigned __int64)(unsigned int)a3 >> 16;
  v10 = 5LL;
  v13 = WPP_GLOBAL_Control[v9].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= a2 )
  {
    if ( a6 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a6[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a6;
    if ( !a6 )
    {
      v18 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v9].Logger, 43LL, MessageGuid, a4, v18, v17, 0LL);
  }
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v10 = v6 + 1;
    v14 = a6 == 0LL;
  }
  if ( v14 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, v7, v10, 0LL);
}

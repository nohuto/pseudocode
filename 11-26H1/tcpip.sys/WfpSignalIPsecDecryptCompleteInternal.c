/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal
 * Callers:
 *     WfpSignalIPsecDecryptComplete
 *     WfpSignalIPsecDecryptCompleteIkeV2
 * Callees:
 *     WfpCompleteOrderEntry
 *     WPP_SF_sd
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  NTSTATUS Context0; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v13; // rcx
  UINT64 *context; // [rsp+20h] [rbp-58h]
  UINT64 v15[9]; // [rsp+30h] [rbp-48h] BYREF

  v15[0] = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v15);
  v10 = Context0;
  if ( Context0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
    {
      LODWORD(context) = Context0;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "FwpsNetBufferListRetrieveContext0",
        context);
    }
    v11 = v10;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
    {
      LODWORD(context) = v10;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpSignalIPsecDecryptCompleteInternal",
        context);
    }
  }
  else
  {
    v13 = v15[0];
    v11 = 0LL;
    if ( a4 )
    {
      *(_QWORD *)(v15[0] + 56) = a5;
      *(_QWORD *)(v13 + 48) = a4;
    }
    WfpCompleteOrderEntry(v13, (__int64)a1, 0, a2, a3);
  }
  return v11;
}

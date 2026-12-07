/*
 * XREFs of FseSendResponseMessage
 * Callers:
 *     SendInvalidMessageTypeResponse
 *     SendInvalidVersionResponse
 * Callees:
 *     CreateMessageContext
 *     FseWskEnqueueOp
 *     WPP_SF__guid_dD
 *     WPP_SF__guid_iq
 */

int __fastcall FseSendResponseMessage(__int64 a1, __int64 a2, int a3, int a4, void *a5, unsigned int a6)
{
  int result; // eax
  __int64 v10; // r8
  _SLIST_ENTRY *v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  _SLIST_ENTRY *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  result = CreateMessageContext(*(_QWORD *)(a1 + 104), a2, a3, 1, a4, a5, a6, 0LL, &v14);
  if ( result >= 0 )
  {
    v11 = v14 + 7;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF__guid_iq(WPP_GLOBAL_Control->Logger, (__int64)&WPP_GLOBAL_Control, v10, a1 + 24, a2, &v14[7]);
    }
    return FseWskEnqueueOp(v11, (__int64)FseWskOpSend);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v13) = a4;
    LODWORD(v12) = result;
    return WPP_SF__guid_dD(WPP_GLOBAL_Control->Logger, (__int64)&WPP_GLOBAL_Control, v10, a1 + 24, v12, v13);
  }
  return result;
}

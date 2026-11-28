/*
 * XREFs of StopWMsgServer @ 0x140039D6C
 * Callers:
 *     StartWMsgServer @ 0x140022C04 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140023134 (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140039D54 (-WMsgClntTerminate@@YAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  __int64 result; // rax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  RPC_STATUS v5; // eax

  v0 = 0;
  if ( dword_1400E1650 )
  {
    v1 = RpcEpUnregister(&unk_1400B0350, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400E1650 = 0;
  }
  if ( BindingVector )
  {
    v3 = RpcBindingVectorFree(&BindingVector);
    if ( v3 )
      v0 = v3;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400E15FC )
  {
    v4 = RpcServerUnregisterIf(&unk_1400B0350, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400E15FC = 0;
  }
  if ( dword_1400E1670 )
  {
    v5 = RpcServerUnregisterIf(&unk_1400B2120, 0LL, 1u);
    if ( v5 )
      v0 = v5;
    else
      dword_1400E1670 = 0;
  }
  result = v0;
  qword_1400E1600 = 0LL;
  qword_1400E1608 = 0LL;
  qword_1400E1610 = 0LL;
  qword_1400E1618 = 0LL;
  qword_1400E1620 = 0LL;
  qword_1400E1628 = 0LL;
  qword_1400E1630 = 0LL;
  qword_1400E1638 = 0LL;
  return result;
}

/*
 * XREFs of DpiGetLocalNumaNode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __fastcall DpiGetLocalNumaNode(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  USHORT NodeNumber; // [rsp+30h] [rbp+8h] BYREF

  NodeNumber = 0;
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 504) )
  {
    a1 = *(_QWORD *)(*(_QWORD *)(v2 + 2832) + 8LL * a2);
  }
  if ( IoGetDeviceNumaNode(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 64) + 152LL), &NodeNumber) < 0 )
  {
    return 0;
  }
  else
  {
    return NodeNumber + 1;
  }
}

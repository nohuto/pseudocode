/*
 * XREFs of IpRegisterMulticastForwardingChangeNotification @ 0x1C01687D0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterMulticastForwardingChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 20368LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 208) = 2;
  return 0LL;
}

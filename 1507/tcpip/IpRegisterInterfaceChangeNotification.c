/*
 * XREFs of IpRegisterInterfaceChangeNotification @ 0x1C00A6230
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterInterfaceChangeNotification(__int64 a1)
{
  _DWORD *v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 20368LL)) )
    return 3221225558LL;
  *v1 = 2;
  return 0LL;
}

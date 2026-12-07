/*
 * XREFs of FlIfIsVirtualInterfaceAccessibleByThread
 * Callers:
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlpSetVirtualInterfaceHelper
 * Callees:
 *     <none>
 */

char __fastcall FlIfIsVirtualInterfaceAccessibleByThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = (_DWORD *)a4;
  LOBYTE(a4) = 1;
  LOBYTE(a3) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a1 + 1104), a1 + 952, a3, a4, 0LL) )
  {
    if ( v4 )
    {
      *v4 = 4;
    }
    return 0;
  }
  LOBYTE(v7) = 1;
  LOBYTE(v6) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a2 + 68), a2 + 40, v6, v7, 0LL) )
  {
    if ( v4 )
    {
      *v4 = 5;
    }
    return 0;
  }
  return 1;
}

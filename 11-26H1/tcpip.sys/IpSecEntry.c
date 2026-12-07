/*
 * XREFs of IpSecEntry
 * Callers:
 *     NlStartup
 * Callees:
 *     IPSecDriverDeInitialize
 *     IPSecInitAllModules
 *     IpsecPktMonClientInitialize
 *     IPSecRegisterDeviceAndSymbolicLinkNames
 *     IPSecRegisterForPowerNotifications
 *     memset
 */

__int64 __fastcall IpSecEntry(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  __int64 v4; // rax
  unsigned __int32 v5; // ebx
  __int64 inited; // rax
  __int64 v7; // rax

  *a3 = IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v4 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v5 = v4;
  if ( v4
    || (inited = IPSecInitAllModules(dword_14022FF40), v5 = inited, inited)
    || (IoctlDispatchTable[0] = (__int64)gIPSec, v7 = IPSecRegisterForPowerNotifications(), v5 = v7, v7)
    || (v5 = IpsecPktMonClientInitialize()) != 0 )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  return v5;
}

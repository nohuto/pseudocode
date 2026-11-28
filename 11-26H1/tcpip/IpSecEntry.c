/*
 * XREFs of IpSecEntry @ 0x14028D008
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     IpsecPktMonClientInitialize @ 0x14019EC90 (IpsecPktMonClientInitialize.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecDriverDeInitialize @ 0x140261D80 (IPSecDriverDeInitialize.c)
 *     IPSecRegisterForPowerNotifications @ 0x140261DD0 (IPSecRegisterForPowerNotifications.c)
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028F57C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall IpSecEntry(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  __int64 v4; // rax
  unsigned int v5; // ebx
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

/*
 * XREFs of IpsecPktMonClientInitialize @ 0x14019EC90
 * Callers:
 *     IpSecEntry @ 0x14028D008 (IpSecEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS IpsecPktMonClientInitialize()
{
  KeInitializeMutex(&IpsecPktMonCompMutex, 0);
  qword_140232A28 = &IpsecPktMonCompList;
  IpsecPktMonCompList = (__int64)&IpsecPktMonCompList;
  IpsecPktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_IPSEC_MODULEID;
  qword_140231548 = (__int64)IpsecPktMonRegister;
  return NmrRegisterClient(&IpsecPktMonClientNotify, &IpsecPktMon, &IpsecPktMon);
}

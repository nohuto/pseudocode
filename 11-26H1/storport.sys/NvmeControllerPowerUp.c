/*
 * XREFs of NvmeControllerPowerUp
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterStorMQPowerUpDeviceLastStepA
 * Callees:
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerInitPhase1
 *     NvmeControllerInitPhase2
 *     NvmeControllerInitPhase3
 *     NvmeControllerQueuesReInit
 *     NvmeControllerReset
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 */

__int64 __fastcall NvmeControllerPowerUp(_SLIST_HEADER *a1)
{
  char v2; // dl
  int inited; // edi
  __int64 v4; // rcx
  int v5; // eax

  a1[60].Region &= ~4uLL;
  a1[60].Region |= 0x2000000uLL;
  NvmeControllerQueuesReInit((__int64)a1);
  NvmeControllerDeleteExtendedCommandsInZombieList((__int64)a1);
  inited = NvmeControllerReset((__int64)a1, v2, 2);
  if ( inited >= 0 )
  {
    inited = NvmeControllerInitPhase1(a1, 0);
    if ( inited >= 0 )
    {
      inited = NvmeControllerInitPhase2((__int64)a1, 0LL, 1);
      if ( inited >= 0 )
      {
        inited = NvmeControllerInitPhase3(a1, 1);
        if ( inited >= 0 )
        {
          v4 = *(_QWORD *)(a1[8].Alignment + 160);
          if ( v4 )
          {
            v5 = *(_DWORD *)(v4 + 176);
            if ( (v5 & 0x20000) != 0 )
            {
              *(_DWORD *)(v4 + 176) = v5 & 0xFFFDFFFF;
              NvmeSetNonOperationalPowerStatePermissiveMode(
                a1,
                (*(_DWORD *)(*(_QWORD *)(a1[8].Alignment + 160) + 176LL) & 0x40000) != 0);
            }
          }
        }
      }
    }
  }
  a1[60].Region &= ~0x2000000uLL;
  return (unsigned int)inited;
}

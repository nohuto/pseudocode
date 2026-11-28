/*
 * XREFs of IPSecDumpSchedulerInfo @ 0x14019FE44
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x14019B620 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     WPP_SF_dIdddddd @ 0x1401A077C (WPP_SF_dIdddddd.c)
 */

PDEVICE_OBJECT *IPSecDumpSchedulerInfo()
{
  unsigned int v0; // ebx
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r8
  PDEVICE_OBJECT *result; // rax

  v0 = 0;
  v1 = 0LL;
  do
  {
    v3 = *(_QWORD *)&gIPsecCpuScheduler[32 * v1];
    if ( v3 )
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        v2 = 32 * v1;
        result = (PDEVICE_OBJECT *)WPP_SF_dIdddddd(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v2,
                                     v3,
                                     v0,
                                     v3,
                                     *(_DWORD *)&gIPsecCpuScheduler[v2 + 8],
                                     *(_DWORD *)&gIPsecCpuScheduler[v2 + 12],
                                     *(_DWORD *)&gIPsecCpuScheduler[v2 + 16],
                                     *(_DWORD *)&gIPsecCpuScheduler[v2 + 20],
                                     *(_DWORD *)&gIPsecCpuScheduler[v2 + 24],
                                     (unsigned __int8)gIPsecCpuScheduler[v2 + 28]);
      }
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x32 );
  return result;
}

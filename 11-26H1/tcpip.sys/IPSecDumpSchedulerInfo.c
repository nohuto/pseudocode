/*
 * XREFs of IPSecDumpSchedulerInfo
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     WPP_SF_dIdddddd
 */

__int64 IPSecDumpSchedulerInfo()
{
  unsigned int v0; // ebx
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v0 = 0;
  v1 = 0LL;
  do
  {
    v2 = 32 * v1;
    v3 = *((_QWORD *)&gIPsecCpuScheduler + 4 * v1);
    if ( v3 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        LODWORD(v10) = *((unsigned __int8 *)&gIPsecCpuScheduler + v2 + 28);
        LODWORD(v9) = *(_DWORD *)((char *)&gIPsecCpuScheduler + v2 + 24);
        LODWORD(v8) = *(_DWORD *)((char *)&gIPsecCpuScheduler + v2 + 20);
        LODWORD(v7) = *(_DWORD *)((char *)&gIPsecCpuScheduler + v2 + 16);
        LODWORD(v6) = *(_DWORD *)((char *)&gIPsecCpuScheduler + v2 + 12);
        LODWORD(v5) = *(_DWORD *)((char *)&gIPsecCpuScheduler + v2 + 8);
        result = WPP_SF_dIdddddd(WPP_GLOBAL_Control->Logger, v2, v3, v0, v3, v5, v6, v7, v8, v9, v10);
      }
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x32 );
  return result;
}

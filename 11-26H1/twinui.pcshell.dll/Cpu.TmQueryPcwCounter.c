/*
 * XREFs of ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z
 * Callers:
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?TmExpandMemory@@YAJPEAPEAX_K@Z
 *     __security_check_cookie
 *     memcpy_s_0
 */

__int64 __fastcall Cpu::TmQueryPcwCounter(Cpu *this, struct _COUNTER_BUFFER **a2, void *const **a3, __int64 a4)
{
  __int64 *v4; // rcx
  unsigned int v5; // ebp
  void *v9; // r15
  __int64 *v10; // rdx
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  signed __int32 v13; // eax
  __int64 *v14; // rcx
  __int64 result; // rax
  unsigned __int64 v16; // [rsp+20h] [rbp-48h] BYREF

  v4 = (__int64 *)*a2;
  v5 = 0;
  LODWORD(v16) = 0;
  if ( !v4 || !a4 )
  {
    return 2147942487LL;
  }
  v9 = **a3;
  *a2 = (struct _COUNTER_BUFFER *)*a3;
  *a3 = (void *const *)v4;
  do
  {
    v10 = (__int64 *)*a2;
    do
    {
      *((_DWORD *)v10 + 5) = SharedUserData.SystemTime.High1Time;
      *((_DWORD *)v10 + 4) = SharedUserData.SystemTime.LowPart;
    }
    while ( *((_DWORD *)v10 + 5) != SharedUserData.SystemTime.High2Time );
    v11 = PcwCollectData(a4, *(_QWORD *)*a2, *((unsigned int *)*a2 + 2), (__int64)&v16);
    if ( v11 )
    {
      v13 = RtlNtStatusToDosError(v11);
      v12 = 0;
      if ( v13 )
      {
        if ( v13 > 0 )
        {
          v12 = (unsigned __int16)v13 | 0x80070000;
        }
        else
        {
          v12 = v13;
        }
      }
    }
    else
    {
      v12 = 0;
    }
    v14 = (__int64 *)*a2;
    do
    {
      *((_DWORD *)v14 + 7) = SharedUserData.SystemTime.High1Time;
      *((_DWORD *)v14 + 6) = SharedUserData.SystemTime.LowPart;
    }
    while ( *((_DWORD *)v14 + 7) != SharedUserData.SystemTime.High2Time );
    if ( v12 != -2147024662 )
    {
      break;
    }
    result = TmExpandMemory((void **)*a2, (unsigned int)v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    ++v5;
    *((_DWORD *)*a2 + 2) = v16;
  }
  while ( v5 < 0xA );
  if ( !v9 )
  {
    result = TmExpandMemory((void **)*a3, *((unsigned int *)*a2 + 2));
    v12 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    *((_DWORD *)*a3 + 2) = *((_DWORD *)*a2 + 2);
    memcpy_s_0(**a3, *((unsigned int *)*a3 + 2), *(const void *const *)*a2, *((unsigned int *)*a2 + 2));
  }
  return v12;
}

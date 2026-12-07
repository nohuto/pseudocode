/*
 * XREFs of ?RemovePathByTarget@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 * Callers:
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 */

__int64 __fastcall CCD_TOPOLOGY::RemovePathByTarget(CCD_TOPOLOGY *this, const struct _LUID *a2, int a3)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int i; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  result = CCD_TOPOLOGY::FindPathDescriptorByTarget(this, a2, a3, &v9);
  if ( (int)result >= 0 )
  {
    v5 = v9;
    if ( v9 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      CCD_TOPOLOGY::ClearModalitySetId((void **)this);
      for ( i = v5 + 1; ; ++i )
      {
        v7 = *((_QWORD *)this + 8);
        v8 = *(unsigned __int16 *)(v7 + 20);
        if ( i >= v8 )
        {
          break;
        }
        CCD_TOPOLOGY::SwapPathsDescriptors((void **)this, i - 1, i);
      }
      *(_WORD *)(v7 + 20) = v8 - 1;
    }
    return 0LL;
  }
  return result;
}

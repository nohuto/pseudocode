/*
 * XREFs of ?FindVirtualGpuByLuid@DXGVIRTUALGPUMANAGER@@QEAAPEAUDXGK_VIRTUAL_GPU@@PEAU_LUID@@@Z
 * Callers:
 *     ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGK_VIRTUAL_GPU *__fastcall DXGVIRTUALGPUMANAGER::FindVirtualGpuByLuid(
        struct _KTHREAD **this,
        struct _LUID *a2)
{
  struct _KTHREAD *v4; // rcx
  struct _KTHREAD *i; // rbx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  _BYTE v9[40]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v9, this + 9);
  v4 = (struct _KTHREAD *)(this + 13);
  for ( i = this[13]; i != v4; i = *(struct _KTHREAD **)i )
  {
    if ( a2->LowPart == *((_DWORD *)i - 23) && a2->HighPart == *((_DWORD *)i - 22) )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
      return (struct _KTHREAD *)((char *)i - 120);
    }
  }
  WdLogSingleEntry2(2LL, a2->HighPart, a2->LowPart);
  LowPart = a2->LowPart;
  HighPart = a2->HighPart;
  WdLogGlobalForLineNumber = 2930;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"A virtual GPU with given LUID is not found: 0x%I64x 0x%I64x",
    HighPart,
    LowPart,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return 0LL;
}

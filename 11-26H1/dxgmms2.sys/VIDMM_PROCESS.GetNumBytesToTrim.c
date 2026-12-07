/*
 * XREFs of ?GetNumBytesToTrim@VIDMM_PROCESS@@QEAAXKPEA_K@Z
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 */

void __fastcall VIDMM_PROCESS::GetNumBytesToTrim(VIDMM_PROCESS *this, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * a2);
  if ( v6 )
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v7, (struct _KTHREAD **)(v6 + 144));
    VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(
      *(VIDMM_PROCESS_ADAPTER_INFO **)(*((_QWORD *)this + 4) + 8 * v4),
      a3,
      0,
      1u);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
  }
  else
  {
    *a3 = 0LL;
  }
}

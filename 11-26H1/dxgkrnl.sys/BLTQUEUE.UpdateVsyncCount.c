/*
 * XREFs of ?UpdateVsyncCount@BLTQUEUE@@QEAAIPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?NotifyDpc@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 */

__int64 __fastcall BLTQUEUE::UpdateVsyncCount(BLTQUEUE *this, union _LARGE_INTEGER *a2)
{
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  __int64 QuadPart; // [rsp+38h] [rbp+10h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  BLTQUEUE::QuantizeVSync(this, 4, (__int64 *)&PerformanceFrequency, &QuadPart);
  if ( a2 )
  {
    *a2 = PerformanceFrequency;
  }
  return *((unsigned int *)this + 118);
}

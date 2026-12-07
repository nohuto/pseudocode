/*
 * XREFs of ?GetStats@CumulativeStats@@QEAAXPEAN000PEA_K@Z
 * Callers:
 *     ?GetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAU_D3DKMT_GETTRACKEDWORKLOADSTATISTICS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CumulativeStats::GetStats(
        CumulativeStats *this,
        double *a2,
        double *a3,
        double *a4,
        double *a5,
        unsigned __int64 *a6)
{
  int v6; // r10d
  unsigned __int64 v8; // r9
  __int64 v9; // xmm1_8
  __int64 v10; // xmm4_8
  double v11; // xmm3_8
  double v12; // xmm2_8

  v6 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v8 = (unsigned int)v6;
    v9 = *((_QWORD *)this + 2);
    v10 = *((_QWORD *)this + 1);
    v11 = *((double *)this + 3) / (double)v6;
    v12 = *((double *)this + 4) / (double)v6 - v11 * v11;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v12 = 0.0;
    v10 = 0LL;
    v11 = 0.0;
  }
  *a4 = v11;
  *(_QWORD *)a2 = v10;
  *a5 = v12;
  *(_QWORD *)a3 = v9;
  *a6 = v8;
}

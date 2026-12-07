/*
 * XREFs of ?Scale@RollingStats@@QEAAXN@Z
 * Callers:
 *     ?EndTrackedWorkload@DXGTRACKEDWORKLOAD@@IEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall RollingStats::Scale(RollingStats *this, double a2)
{
  __int64 v2; // r8
  unsigned int v3; // r9d

  v2 = 0LL;
  v3 = *(_DWORD *)((char *)this
                 + (-(__int64)(*((_DWORD *)this + 5) < *((_DWORD *)this + 6)) & 0xFFFFFFFFFFFFFFFCuLL)
                 + 24);
  if ( v3 )
  {
    do
    {
      *(double *)(*(_QWORD *)this + 8 * v2) = a2 * *(double *)(*(_QWORD *)this + 8 * v2);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < v3 );
  }
  *((_BYTE *)this + 64) = 1;
}

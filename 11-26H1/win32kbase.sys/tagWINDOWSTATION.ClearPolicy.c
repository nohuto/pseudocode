/*
 * XREFs of ?ClearPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?PolicyChanged@QualityOfService@@YAXXZ
 */

void __fastcall tagWINDOWSTATION::ClearPolicy(volatile signed __int32 *a1, int a2)
{
  char v2; // bl
  volatile signed __int32 *v3; // r8
  bool v4; // r9
  __int64 v5; // rdx

  v2 = 1;
  v3 = a1 + 57;
  v4 = (a2 & 1) != 0 && (*v3 & 1) != 0;
  if ( (a2 & 2) == 0 || (a1[57] & 2) == 0 )
  {
    v2 = 0;
  }
  v5 = (unsigned int)~a2;
  _InterlockedAnd(v3, v5);
  if ( v4 )
  {
    ForegroundBoost::DeboostAllProcesses((ForegroundBoost *)a1, v5);
  }
  if ( v2 )
  {
    QualityOfService::PolicyChanged((QualityOfService *)a1, v5);
  }
}

/*
 * XREFs of KiIsNextScheduledScbThread
 * Callers:
 *     KiDirectSwitchThread
 * Callees:
 *     <none>
 */

bool __fastcall KiIsNextScheduledScbThread(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  int v6; // ecx

  v3 = *(_QWORD *)(a1 + 33976);
  if ( (v3 & 1) != 0 )
  {
    if ( v3 == 1 )
    {
      return 1;
    }
    v4 = v3 ^ ((a1 + 33968) | 1);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 33976);
  }
  if ( !v4 )
  {
    return 1;
  }
  if ( *(_DWORD *)(v4 + 36) != a2 )
  {
    return *(_DWORD *)(v4 + 36) > a2;
  }
  _BitScanReverse((unsigned int *)&v6, *(unsigned __int16 *)(v4 + 32));
  return a3 > v6;
}

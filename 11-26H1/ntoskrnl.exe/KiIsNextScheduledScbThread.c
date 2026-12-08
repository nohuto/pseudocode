/*
 * XREFs of KiIsNextScheduledScbThread
 * Callers:
 *     KiDirectSwitchThread
 * Callees:
 *     <none>
 */

bool __fastcall KiIsNextScheduledScbThread(struct _KPRCB *a1, unsigned int a2, int a3)
{
  _RTL_BALANCED_NODE *Min; // r9
  unsigned __int64 v4; // rax
  int v6; // ecx

  Min = a1->ScbQueue.Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      return 1;
    }
    v4 = (unsigned __int64)Min ^ ((unsigned __int64)&a1->ScbQueue | 1);
  }
  else
  {
    v4 = (unsigned __int64)a1->ScbQueue.Min;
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

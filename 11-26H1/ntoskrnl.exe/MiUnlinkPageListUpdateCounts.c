/*
 * XREFs of MiUnlinkPageListUpdateCounts
 * Callers:
 *     MiFinishUnlinkBatch
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUnlinkPageListUpdateCounts(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int64 result; // rax
  __int64 v4; // rdx

  v1 = a1[10];
  if ( v1 )
  {
    v2 = *(_QWORD *)(a1[1] + 7544LL);
    if ( v1 == 1 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v2 + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v2 + 16), -v1);
    }
    a1[10] = 0LL;
  }
  result = a1[13];
  if ( result )
  {
    v4 = a1[6];
    if ( result == 1 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v4 + 16));
    }
    else
    {
      result = -(__int64)result;
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 16), result);
    }
    a1[13] = 0LL;
  }
  return result;
}

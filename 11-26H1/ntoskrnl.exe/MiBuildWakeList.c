/*
 * XREFs of MiBuildWakeList
 * Callers:
 *     MiDecrementLargeSubsections
 *     MiIncrementLargeSubsections
 *     MiIncrementModifiedWriteCount
 *     MiUnlockControlAreaSectionExtend
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiBuildWakeList(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  __int64 *result; // rax
  __int64 *v4; // rcx
  __int64 *v5; // r10

  v2 = (_QWORD *)(a1 + 80);
  result = 0LL;
  v4 = *(__int64 **)(a1 + 80);
  if ( v4 )
  {
    do
    {
      v5 = (__int64 *)*v4;
      if ( (a2 & (_DWORD)v4[1]) != 0 )
      {
        if ( (a2 & 4) != 0 )
        {
          *((_DWORD *)v4 + 3) = 1;
        }
        else
        {
          *v4 = (__int64)result;
          result = v4;
          *v2 = v5;
        }
      }
      else
      {
        v2 = v4;
      }
      v4 = v5;
    }
    while ( v5 );
  }
  return result;
}

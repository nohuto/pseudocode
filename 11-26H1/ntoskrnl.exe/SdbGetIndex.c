/*
 * XREFs of SdbGetIndex
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall SdbGetIndex(_RTL_RUN_ONCE *Parameter, __int16 a2, __int16 a3, _DWORD *a4)
{
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  int i; // r8d
  __int16 v10; // ax
  PVOID Context; // [rsp+50h] [rbp+8h] BYREF

  Context = 0LL;
  v7 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = RtlRunOnceExecuteOnce(Parameter + 327, InitOnceScanIndexes, Parameter, &Context);
  if ( v8 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetIndex",
      1461LL,
      (__int64)"RtlRunOnceExecuteOnce failed for InitOnceScanIndexes [%x]",
      v8);
  }
  else
  {
    for ( i = 0; i < 64; ++i )
    {
      v10 = *((_WORD *)Context + 20 * i + 2);
      if ( !v10 )
      {
        break;
      }
      if ( v10 == a2 && *((_WORD *)Context + 20 * i + 3) == a3 )
      {
        v7 = *((_DWORD *)Context + 10 * i);
        if ( a4 )
        {
          *a4 = *((_DWORD *)Context + 10 * i + 8);
        }
        return v7;
      }
    }
  }
  return v7;
}

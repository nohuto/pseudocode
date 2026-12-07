/*
 * XREFs of WheapCallErrorSourceCreateRecord
 * Callers:
 *     WheapReportBootError
 *     WheaReportHwError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall WheapCallErrorSourceCreateRecord(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v5; // r10d
  signed __int32 v6; // eax
  _QWORD *v7; // rax
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) <= 0x12u )
    {
      v5 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 108) != 3 )
      {
        while ( 1 )
        {
          v6 = *(_DWORD *)(a1 + 92);
          if ( v6 < 0 )
          {
            break;
          }
          if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 92), v6 + 1, v6) )
          {
            v7 = &unk_140EEF540;
            if ( (v5 & 0x40000000) != 0 )
            {
              v7 = &unk_140EEFA30;
            }
            if ( v7[8 * (__int64)*(int *)(a1 + 40)] )
            {
              result = guard_dispatch_icall_no_overrides(a1 + 96, a2, a4, a3, *(_QWORD *)(a1 + 56));
              goto LABEL_10;
            }
            break;
          }
        }
      }
    }
  }
  result = 3221225474LL;
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 92));
  return result;
}

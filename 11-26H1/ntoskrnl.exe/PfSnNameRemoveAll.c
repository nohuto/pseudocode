/*
 * XREFs of PfSnNameRemoveAll
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     PfSnActiveTraceGetNext
 *     PfSnFailProcessTrace
 *     PfSnGetNLLogEntry
 *     PfSnNameRemove
 *     PfSnTraceGetLogEntry
 */

_EX_RUNDOWN_REF *__fastcall PfSnNameRemoveAll(__int64 a1)
{
  _EX_RUNDOWN_REF *i; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  int *NLLogEntry; // rax
  _EX_RUNDOWN_REF *result; // rax
  __int64 v7; // rbx
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v7 )
  {
    result = PfSnActiveTraceGetNext(i);
    v7 = (__int64)result;
    if ( !result )
    {
      break;
    }
    if ( (unsigned int)PfSnNameRemove((__int64)result, *(_RTL_BALANCED_NODE **)(a1 + 16)) )
    {
      v8 = 0LL;
      if ( (int)PfSnTraceGetLogEntry(v7, 4u, &v8) < 0 )
      {
        PfSnFailProcessTrace(v7);
      }
      else
      {
        v3 = *(_QWORD *)(a1 + 16);
        v4 = (__int64)v8;
        *v8 = 53LL;
        *(_QWORD *)(v4 + 8) = v3;
        NLLogEntry = PfSnGetNLLogEntry(v4, 3u, 0x28u, *(_DWORD *)(a1 + 40), *(_DWORD *)(a1 + 44));
        NLLogEntry[4] &= 0xFFFFFFFC;
        *((_QWORD *)NLLogEntry + 3) = *(_QWORD *)(a1 + 16);
      }
    }
  }
  return result;
}

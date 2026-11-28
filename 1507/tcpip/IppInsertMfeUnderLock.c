/*
 * XREFs of IppInsertMfeUnderLock @ 0x1C0169688
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0168CCC (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 *     IppStartMfeTimer @ 0x1C0169D30 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppInsertMfeUnderLock(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 *v4; // r8
  __int64 v5; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v1 + 712);
  v4 = (__int64 *)(*(_QWORD *)(v3 + 8)
                 + 16
                 * ((unsigned __int16)tcpxsum(
                                        0,
                                        *(const char **)(a1 + 24),
                                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v1 + 120) + 16LL) + 6LL)) & (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 4) - 1)));
  v5 = *v4;
  *(_QWORD *)a1 = *v4;
  *(_QWORD *)(a1 + 8) = v4;
  if ( *(__int64 **)(v5 + 8) != v4 )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = a1;
  *v4 = a1;
  _InterlockedIncrement((volatile signed __int32 *)v3);
  result = IppStartMfeTimer(a1);
  *(_DWORD *)(a1 + 16) = 1;
  return result;
}

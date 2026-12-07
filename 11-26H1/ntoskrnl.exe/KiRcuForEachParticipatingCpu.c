/*
 * XREFs of KiRcuForEachParticipatingCpu
 * Callers:
 *     KiRcuStartGracePeriod
 * Callees:
 *     KiRcuStartGracePeriodEnumCallback
 */

__int64 __fastcall KiRcuForEachParticipatingCpu(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r15
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  unsigned int i; // esi

  result = HIBYTE(KiRcuState[0]);
  v3 = (unsigned __int64 *)&KiRcuData;
  v4 = qword_140F16410;
  v5 = BYTE1(KiRcuState[0]);
  v7 = qword_140F16410 + ((unsigned __int64)HIBYTE(KiRcuState[0]) << 6);
  if ( HIBYTE(KiRcuState[0]) )
  {
    do
    {
      v8 = *(_QWORD *)(v4 + 16);
      if ( v8 )
      {
        for ( i = 0; i < (unsigned int)v5; ++i )
        {
          if ( (v8 & 1) != 0 )
          {
            result = KiRcuStartGracePeriodEnumCallback(&v3[4 * i], a2);
            if ( !(_DWORD)result )
            {
              return result;
            }
          }
          v8 >>= 1;
        }
      }
      v4 += 64LL;
      result = 32 * v5;
      v3 += 4 * v5;
    }
    while ( v4 != v7 );
  }
  return result;
}

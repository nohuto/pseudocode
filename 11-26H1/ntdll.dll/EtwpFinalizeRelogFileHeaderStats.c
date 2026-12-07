/*
 * XREFs of EtwpFinalizeRelogFileHeaderStats
 * Callers:
 *     EtwpFinalizeLogFileHeader
 * Callees:
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall EtwpFinalizeRelogFileHeaderStats(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // r15
  unsigned int i; // esi
  int v12; // r8d
  bool v13; // zf
  ULONGLONG SystemTimePrecise; // rax

  v5 = 0LL;
  v6 = a3;
  for ( i = 72; ; i += (*(unsigned __int16 *)(a2 + i + 4) + 7) & 0xFFFFFFF8 )
  {
    if ( i >= *(_DWORD *)(a2 + 48) )
    {
      return 0LL;
    }
    if ( i > (unsigned int)v6
      || (unsigned __int64)i + 312 > v6
      || (unsigned int)v5 >= *(_DWORD *)(a1 + 480)
      || *(_WORD *)(a2 + i + 4) < 0x138u )
    {
      break;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 496) + 12 * v5);
    *(_DWORD *)(a2 + i + 68) = v12 + a4;
    *(_DWORD *)(a2 + i + 80) += *(_DWORD *)(*(_QWORD *)(a1 + 496) + 12 * v5 + 4);
    *(_DWORD *)(a2 + i + 308) += a5 + *(_DWORD *)(*(_QWORD *)(a1 + 496) + 12 * v5 + 8);
    if ( !(_DWORD)v5 )
    {
      v13 = (*(_DWORD *)(a2 + i + 64) & 0x100000) == 0;
      *(_DWORD *)(a2 + i + 68) = v12 + a4 + 1;
      if ( v13 )
      {
        SystemTimePrecise = *(_QWORD *)(a1 + 360);
      }
      else
      {
        SystemTimePrecise = RtlGetSystemTimePrecise();
        *(_DWORD *)(a2 + i + 64) &= ~0x100000u;
      }
      *(_QWORD *)(a2 + i + 48) = SystemTimePrecise;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  return 3221225485LL;
}

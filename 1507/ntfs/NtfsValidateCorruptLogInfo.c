/*
 * XREFs of NtfsValidateCorruptLogInfo @ 0x1C010E674
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsValidateCorruptLogInfo(char a1, __int64 a2, __int64 a3)
{
  ULONG v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // cx
  __int64 v9; // rax
  unsigned __int32 v11; // ebx
  int v12; // r8d

  if ( (a1 != 0 ? 1716933460 : 1917014868) == *(_DWORD *)a2 )
  {
    v5 = RtlComputeCrc32(0, (PUCHAR)a2, 0x10u);
    v6 = *(unsigned int *)(a2 + 8);
    if ( (_DWORD)v6 )
      v7 = a3 / v6 / 2 - 1;
    else
      v7 = 0LL;
    if ( v5 == *(_DWORD *)(a2 + 16)
      && (v8 = *(_WORD *)(a2 + 4)) != 0
      && (v6 & 0xFFF) == 0
      && (unsigned int)v6 >= 0x1000
      && (v9 = *(unsigned int *)(a2 + 12), (unsigned int)v9 >= 2)
      && v9 <= v7 )
    {
      if ( v8 == 1 )
        return 0LL;
      v11 = -1073739763;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 4392843;
LABEL_22:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      }
    }
    else
    {
      v11 = -1073739766;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 4392848;
        goto LABEL_22;
      }
    }
  }
  else if ( *(_DWORD *)a2 == 1801675082 )
  {
    v11 = -1073739763;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 4392857;
      goto LABEL_22;
    }
  }
  else
  {
    v11 = -1073739766;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 4392865;
      goto LABEL_22;
    }
  }
  return v11;
}

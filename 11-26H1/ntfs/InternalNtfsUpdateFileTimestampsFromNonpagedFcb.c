/*
 * XREFs of InternalNtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1402459EC
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InternalNtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2, char a3)
{
  __int64 result; // rax
  __int16 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdx

  result = *(_QWORD *)(a1 + 104);
  v4 = *(_WORD *)(result + 4);
  if ( (v4 & 7) == 0 )
    goto LABEL_2;
  if ( !a2 )
    a2 = (__int64 *)0xFFFFF78000000014LL;
  v6 = *a2;
  if ( (v4 & 2) != 0 && *(_QWORD *)(a1 + 136) != v6 )
  {
    *(_QWORD *)(a1 + 136) = v6;
    a3 = 0;
  }
  if ( (v4 & 4) != 0 && *(_QWORD *)(a1 + 144) != v6 )
  {
    *(_QWORD *)(a1 + 144) = v6;
    a3 = 0;
  }
  if ( (v4 & 1) != 0
    && ((result = (unsigned int)dword_140099CC4, (dword_140099CC4 & 1) == 0)
     || (v4 & 6) != 0
     || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0))
    && *(_QWORD *)(a1 + 192) != v6 )
  {
    *(_QWORD *)(a1 + 192) = v6;
  }
  else
  {
LABEL_2:
    if ( a3 )
      return result;
  }
  v5 = *(_QWORD *)(a1 + 104);
  result = *(unsigned __int16 *)(v5 + 4);
  if ( (result & 7) != 0 )
    _InterlockedAnd16((volatile signed __int16 *)(v5 + 4), 0xFFF8u);
  return result;
}

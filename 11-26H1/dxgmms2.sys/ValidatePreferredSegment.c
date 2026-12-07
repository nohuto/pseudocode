/*
 * XREFs of ValidatePreferredSegment
 * Callers:
 *     ?VidMmVerifyPreferredSegmentIsSubset@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@I@Z
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePreferredSegment(__int64 a1, __int64 a2, int a3)
{
  int v5; // esi
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  __int64 v8; // rdi
  unsigned int v9; // r11d
  __int64 v10; // rcx

  if ( !a2 )
  {
    return 1;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = 0LL;
    v9 = ((unsigned int)a2 >> v7) & 0x1F;
    if ( v9 )
    {
      v5 |= 1 << (v9 - 1);
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * (unsigned __int16)(v9 - 1));
      v8 = (v10 + 8) & -(__int64)(v10 != 0);
    }
    if ( ((HIDWORD(a2) >> v7) & 1) == 0 )
    {
      goto LABEL_9;
    }
    if ( !v8 )
    {
      break;
    }
    if ( *(_DWORD *)(v8 + 100) == 1 )
    {
      WdLogSingleEntry2(3LL, v6, v9);
      WdLogGlobalForLineNumber = 12881;
      return 0;
    }
LABEL_9:
    ++v6;
    v7 += 6;
    if ( v7 >= 0x1E )
    {
      return (~a3 & v5) == 0;
    }
  }
  WdLogSingleEntry1(3LL, v6);
  WdLogGlobalForLineNumber = 12873;
  return 0;
}

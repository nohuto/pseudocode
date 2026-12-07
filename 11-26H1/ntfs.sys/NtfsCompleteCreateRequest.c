/*
 * XREFs of NtfsCompleteCreateRequest
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsFsdCreate
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v7; // r9
  BOOL v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax

  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags
      && a4
      && a4 != 294
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA600Cu);
    }
    v7 = 1;
    v8 = (a4 & 0x80000000) == 0;
    v9 = 0LL;
    goto LABEL_4;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( (v10 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags
      && a4
      && a4 != 294
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA6023u);
    }
    v9 = a3;
    v8 = (a4 & 0x80000000) == 0;
    v7 = a3 != 0;
LABEL_4:
    NtfsExtendedCompleteRequestInternal(a1, v9, a4, v7, v8);
    return;
  }
  *(_QWORD *)(a1 + 16) = v10 | 2;
}

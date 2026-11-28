/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1400C70D8
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7690 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsCorruptLogCountRecords @ 0x1400C6B10 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsUpdateCorruptLogHeader @ 0x140267244 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  unsigned int updated; // ebx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // eax
  int v16; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp+18h]

  v17 = a3;
  updated = 0;
  v16 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v9 = 7064LL;
  if ( a2 != *(_QWORD *)(v8 + 176) )
    v9 = 7136LL;
  v10 = v8 + v9;
  if ( a3 && a3 != *(_QWORD *)(v10 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v10 + 56)
      || (v11 = NtfsCorruptLogCountRecords(a1, a2, v10, a3, &v16), updated = v11, v11 >= 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v16);
      if ( (updated & 0x80000000) == 0 )
      {
        if ( a4 )
          *a4 = *(_DWORD *)(v8 + 7048);
        if ( !*(_DWORD *)(v10 + 32) )
        {
          v13 = *(_DWORD *)(v8 + 6908);
          if ( a2 == *(_QWORD *)(v8 + 176) )
            v14 = v13 & 0xFFFFFFF7;
          else
            v14 = v13 & 0xFFFFFFFD;
          *(_DWORD *)(v8 + 6908) = v14;
          if ( (v14 & 7) == 0 )
            *(_DWORD *)(v8 + 6908) = v14 & 0xFFFFFFEF;
          NtfsUpdateProjectedCorruptionState(a1, v8);
          NtfsSetVolumeInformationFlags(a1, v8, 0, 0, 0, 0LL);
        }
      }
      else if ( NtfsStatusDebugFlags
             && updated < 0xFFFFFFED
             && updated != -1073741802
             && updated != -1073741807
             && updated + 2147483643 > 1
             && updated != -1073741608 )
      {
        v12 = 4395680;
        goto LABEL_15;
      }
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v11 < 0xFFFFFFED
           && v11 != -1073741802
           && v11 != -1073741807
           && (unsigned int)(v11 + 2147483643) > 1
           && v11 != -1073741608 )
    {
      v12 = 4395667;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v12);
    }
  }
  if ( NtfsStatusDebugFlags
    && updated != 294
    && updated
    && updated - 298 > 1
    && updated < 0xFFFFFFED
    && updated != -1073741608
    && updated != -1073741802
    && updated != -1073741807
    && updated + 2147483643 > 1
    && updated != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 0x4312CBu);
  }
  return updated;
}

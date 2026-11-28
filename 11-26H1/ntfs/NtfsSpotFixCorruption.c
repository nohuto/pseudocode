/*
 * XREFs of NtfsSpotFixCorruption @ 0x1400CB0E0
 * Callers:
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 */

__int64 __fastcall NtfsSpotFixCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  char v6; // r13
  __int64 v7; // xmm1_8
  __int64 result; // rax
  signed int v9; // ebx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // r9d
  signed int v13; // eax
  __int64 *v14; // rdx
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16[10]; // [rsp+58h] [rbp-50h] BYREF
  char v17; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v18; // [rsp+C8h] [rbp+20h]

  v18 = a4;
  v6 = 0;
  v17 = 0;
  v15 = 0LL;
  *(_OWORD *)v16 = *a3;
  v7 = v16[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, (__int64)v16, 0x10000000, &v17);
  v9 = result;
  if ( v17 )
    return result;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v6 = 1;
  }
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v9 = (v10 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x42310Eu);
    NtfsDecideCorruption(a1, a2, v16, 17, v9 | 0x10000000, 0LL, 0);
    goto LABEL_27;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x423120u);
    NtfsDecideCorruption(a1, a2, v16, 0, -805306206, 0LL, 0);
    goto LABEL_27;
  }
  v11 = v7;
  if ( _bittest16((const signed __int16 *)(v7 + 2), 0xBu) && (*(_DWORD *)(a2 + 6904) & 0x200) != 0 )
  {
    v12 = 6;
LABEL_13:
    v13 = NtfsDecideCorruption(a1, a2, v16, v12, 0x10000000, 0LL, 0);
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a2 + 6904) & 0x3000) != 0 )
  {
    v12 = 2;
    goto LABEL_13;
  }
  v14 = (__int64 *)(a2 + 184);
  if ( !*(_QWORD *)(a2 + 184) )
  {
    v9 = -1073739765;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x423155u);
      v14 = (__int64 *)(a2 + 184);
      v11 = v7;
    }
  }
  if ( v9 >= 0 )
  {
    v9 = NtfsCorruptLogPutRecord(a1, *v14, v11, *(_DWORD *)(v11 + 4), &v15, 0LL);
    if ( v9 >= 0 )
    {
      NtfsDecideCorruption(a1, a2, v16, 5, 0x10000000, 0LL, 0);
      goto LABEL_27;
    }
  }
  v13 = NtfsDecideCorruption(a1, a2, v16, 7, v9 | 0x10000000u, 0LL, 0);
LABEL_14:
  v9 = v13;
LABEL_27:
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v18 )
    *v18 = v15;
  return (unsigned int)v9;
}

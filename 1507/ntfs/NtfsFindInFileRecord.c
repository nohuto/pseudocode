/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00C5050
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00F9470 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9)
{
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  const WCHAR *v13; // r15
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  USHORT v17; // ax
  WCHAR *v18; // rcx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // [rsp+28h] [rbp-50h]
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-48h] BYREF
  int v25; // [rsp+80h] [rbp+8h]
  const WCHAR *v27; // [rsp+90h] [rbp+18h]

  v9 = *(_QWORD *)(a1 + 64);
  v10 = (unsigned __int64)a3;
  v13 = *(const WCHAR **)(v9 + 792);
  v25 = *(_DWORD *)(v9 + 788);
  *a4 = (unsigned __int64)a3;
  v14 = *a3;
  v27 = v13;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v10 + 4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215728, (_DWORD)a4, a2 + 8, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, v10, (_LIST_ENTRY *)0x5100034AB0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215728);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 215728LL);
    }
    if ( a5 != v14 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v19 = *(_DWORD *)(v10 + 16);
    if ( a9 < v19 )
      v19 = a9;
    v20 = RtlCompareMemory(Source1, (const void *)(v10 + *(unsigned __int16 *)(v10 + 20)), v19);
    if ( v20 == v19 )
    {
      v22 = *(_DWORD *)(v10 + 16);
      if ( a9 == v22 )
        return 1;
      if ( a9 < v22 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v20) < *(_BYTE *)(v20 + (unsigned __int64)*(unsigned __int16 *)(v10 + 20) + v10) )
    {
      return 0;
    }
    v13 = v27;
LABEL_4:
    v10 += *(unsigned int *)(v10 + 4);
    v15 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL);
    if ( v10 < v15 || v10 >= v15 + *(unsigned int *)(*(_QWORD *)(a1 + 64) + 344LL) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215892, (_DWORD)a4, a2 + 8, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034B54LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215892);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 215892LL);
    }
    *a4 = v10;
    v14 = *(_DWORD *)v10;
    if ( a5 < *(_DWORD *)v10 )
      return 0;
  }
  v17 = 2 * *(unsigned __int8 *)(v10 + 9);
  v18 = (WCHAR *)(v10 + *(unsigned __int16 *)(v10 + 10));
  ConstantNameA.Length = v17;
  ConstantNameA.MaximumLength = v17;
  ConstantNameA.Buffer = v18;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v13) )
      return 1;
    goto LABEL_20;
  }
  if ( v17 != ConstantNameB->Length || memcmp(v18, ConstantNameB->Buffer, v17) )
  {
LABEL_20:
    LOBYTE(v23) = 1;
    v21 = NtfsCollateNames(
            (_DWORD)v13,
            v25,
            (_DWORD)ConstantNameB,
            (unsigned int)&ConstantNameA,
            1,
            v23,
            *(_QWORD *)&ConstantNameA.Length,
            ConstantNameA.Buffer);
    if ( v21 == -1 )
      return 0;
    if ( !v21 )
    {
      LOBYTE(v23) = 0;
      if ( (unsigned int)NtfsCollateNames((_DWORD)v13, v25, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v23) == -1 )
        return 0;
    }
    goto LABEL_4;
  }
  return 1;
}

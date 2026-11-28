/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize @ 0x1C0161404
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxDDD @ 0x1C0033644 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  __int64 v16; // [rsp+30h] [rbp-E8h]
  char v17[8]; // [rsp+38h] [rbp-E0h]
  __int64 v18; // [rsp+40h] [rbp-D8h]
  __int64 v19[15]; // [rsp+50h] [rbp-C8h] BYREF
  _WORD v20[3]; // [rsp+CAh] [rbp-4Eh] BYREF

  if ( !a3[5] )
    return 0LL;
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
    v9 = *(_DWORD *)(v8 + 56);
  else
    v9 = *(_DWORD *)(v8 + 16);
  if ( v9 <= a4 )
    v10 = 0;
  else
    v10 = v9 - a4;
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v12 = a2 + 8;
    NtfsAttachCorruption_BadFRS(a1, 2, 222894, a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x187000366AELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 222894);
    NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 222894LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v19, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 222928, v14, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x189000366D0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 222928);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 222928LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v20[0] = LastCompactedSizeSignature;
      *(_DWORD *)&v20[1] = v10;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v18) = v10;
        *(_DWORD *)v17 = *(_DWORD *)(v11 + 28);
        LODWORD(v16) = *(unsigned __int16 *)(v11 + 26);
        WPP_SF_qqxDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x31u,
          *(unsigned __int16 *)(v11 + 26),
          *(_QWORD *)(a2 + 88),
          a1,
          *(_QWORD *)(a2 + 8),
          v16,
          *(_QWORD *)v17,
          v18);
      }
      LODWORD(Length) = 6;
      NtfsChangeAttributeValue(a1, a2, 0x1Au, v20, Length, 0, 1, 0, 1, v19);
    }
    NtfsCleanupAttributeContext(v13, v19);
  }
  return v10;
}

/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C0104AAC
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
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

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  int v8; // esi
  int v9; // r11d
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v20; // [rsp+30h] [rbp-F8h]
  char v21[8]; // [rsp+38h] [rbp-F0h]
  __int64 v22; // [rsp+40h] [rbp-E8h]
  __int64 v23[15]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v24[6]; // [rsp+DAh] [rbp-4Eh] BYREF

  v6 = *(_QWORD *)(a3 + 8);
  memset(v23, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 210904, v7, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x49000337D8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 210904);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210904LL);
  }
  v8 = *(_DWORD *)(v23[0] + 4);
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 0x2000000) == 0 )
  {
    v10 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v10 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 210931, v7, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x186000337F3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 210931);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210931LL);
    }
    if ( !*(_BYTE *)(v10 + 6) )
    {
      v11 = 0;
      v24[3] = 0;
      *(_WORD *)&v24[4] = 0;
      strcpy(v24, "DC");
      if ( *(_BYTE *)(v23[0] + 8) )
        v12 = *(_DWORD *)(v23[0] + 56);
      else
        v12 = *(_DWORD *)(v23[0] + 16);
      if ( *(_WORD *)(v10 + 26) == LastCompactedSizeSignature )
      {
        v13 = *(_DWORD *)(v10 + 28);
        if ( v13 <= v12 )
        {
          v14 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v13 > v14 )
          {
            v11 = v13 - v14;
            *(_DWORD *)&v24[2] = v13 - v14;
          }
        }
      }
      v15 = *(_DWORD *)(v10 + 26) - *(_DWORD *)v24;
      if ( !v15 )
        v15 = *(unsigned __int16 *)(v10 + 30) - *(unsigned __int16 *)&v24[4];
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9 & 0x100000) == 0 )
        {
          LODWORD(v22) = v11;
          *(_DWORD *)v21 = *(_DWORD *)(v10 + 28);
          LODWORD(v20) = *(unsigned __int16 *)(v10 + 26);
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            *(unsigned __int16 *)(v10 + 26),
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v20,
            *(_QWORD *)v21,
            v22);
        }
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, v24, Length, 0, 1, 0, 1, v23);
      }
    }
  }
  v16 = *(_QWORD *)(a3 + 32);
  v17 = *(unsigned __int16 *)(v16 + 4);
  LODWORD(Length) = *(_DWORD *)(a3 + 64) - (v16 + v17);
  NtfsChangeAttributeValue(a1, a2, v16 - *(_DWORD *)(a3 + 56), (void *)(v16 + v17), Length, 1, 1, 0, 1, v23);
  if ( !*(_QWORD *)(v6 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v23[0] + 4) - v8;
  *(_QWORD *)(a3 + 64) += -(int)v17;
  NtfsCleanupAttributeContext(v18, v23);
}

/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C01984A8
 * Callers:
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C010131C (NtfsAssignSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(__int64 a1, __int64 a2, char a3)
{
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-168h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-168h]
  __int64 v15[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v16[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v17[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v18; // [rsp+150h] [rbp-38h]

  v6 = 0;
  memset(v15, 0, 0x58uLL);
  if ( *(_QWORD *)(a2 + 192) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      v11 = *(_QWORD *)(a2 + 192);
      LODWORD(Length) = *(_DWORD *)(v11 + 24) - 20;
      NtfsChangeAttributeValue(a1, a2, 0, (void *)(v11 + 28), Length, 1, 1, 0, 0, v15);
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v15);
      memset(v15, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        a2,
        80,
        0LL,
        (void *)(*(_QWORD *)(a2 + 192) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) - 20,
        0,
        0LL,
        a3,
        v15);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v16, 0, 0x58uLL);
        v6 = 1;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v16) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2037310, v9, (_DWORD *)(a2 + 8), a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F163ELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2037310);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2037310LL);
        }
        v10 = *(unsigned __int16 *)(v16[0] + 20);
        v17[0] = *(_OWORD *)(v10 + v16[0]);
        v17[1] = *(_OWORD *)(v10 + v16[0] + 16);
        v17[2] = *(_OWORD *)(v10 + v16[0] + 32);
        v18 = 0LL;
        LODWORD(Lengtha) = 56;
        NtfsChangeAttributeValue(a1, a2, 0, v17, Lengtha, 0, 0, 0, 0, v16);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v15);
  }
  NtfsCleanupAttributeContext(v7, v15);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v16);
}

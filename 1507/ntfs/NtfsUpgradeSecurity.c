/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C01081B4
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned __int64 i; // r14
  __int64 result; // rax
  __int64 v10; // rbx
  int v11; // r9d
  __int64 v13; // rcx
  PSLIST_ENTRY Scb; // rax
  _BYTE v15[8]; // [rsp+60h] [rbp-138h] BYREF
  const void *v16[2]; // [rsp+68h] [rbp-130h] BYREF
  const void *v17[2]; // [rsp+78h] [rbp-120h] BYREF
  UNICODE_STRING v18; // [rsp+88h] [rbp-110h] BYREF
  __int64 v19; // [rsp+98h] [rbp-100h]
  int *v20[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v21[12]; // [rsp+100h] [rbp-98h] BYREF

  v19 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v20, 0, 0x58uLL);
  *(_DWORD *)&v18.Length = 0x20000;
  v18.Buffer = (PWCH)qword_1C012FAA0;
  memset(v21, 0, 0x58uLL);
  v21[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v21[8]) = 7;
  *(_QWORD *)((char *)&v21[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v21[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v21[9]) = aSecure_0[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v18, 0LL, 0, 0LL, 0, (__int64)v20) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v20);
  NtfsCleanupAttributeContext(v5, v20);
  memset(v20, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    v7 = (char *)v20[0] + *((unsigned __int16 *)v20[0] + 10);
    if ( v7[64] != 7 || RtlCompareMemory(v7 + 66, (char *)&v21[8] + 2, 0xEuLL) != 14 )
    {
      WORD1(v16[0]) = 2 * (unsigned __int8)v7[64];
      LOWORD(v16[0]) = WORD1(v16[0]);
      v16[1] = v7 + 66;
      NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v16, 0LL, 0LL);
      NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v21, 0LL, v15, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v20);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 192;
    if ( i >= a2 + 192 )
      break;
    if ( *(_QWORD *)i )
    {
      v10 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v10 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v10, 0LL, 0LL);
        if ( !*(_WORD *)(v10 + 172) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1190957, v11, v10 + 8, v10);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400122C2DLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1190957);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 1190957LL);
        }
        if ( !*(_DWORD *)(v10 + 248) && *(_QWORD *)(v10 + 192) )
        {
          memset(v20, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
          {
            LODWORD(v17[0]) = 0x20000;
            v17[1] = qword_1C012FAA0;
            NtfsDeleteAttributeRecord(a1, v10, 7, v20);
            Scb = NtfsCreateScb(a1, v10, 80, v17, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v13, v20);
          if ( (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v10);
          if ( !*(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v10 + 192));
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
          }
          *(_DWORD *)(v10 + 248) = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL);
          NtfsUpdateStandardInformation(a1, v10);
        }
      }
    }
  }
  return result;
}

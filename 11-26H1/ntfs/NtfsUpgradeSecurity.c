/*
 * XREFs of NtfsUpgradeSecurity @ 0x140174E88
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x140194FE8 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int *v7; // rbx
  __int64 v8; // r14
  WCHAR *v9; // r12
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rcx
  __int16 *v15; // rax
  _BYTE v16[8]; // [rsp+60h] [rbp-128h] BYREF
  UNICODE_STRING v17; // [rsp+68h] [rbp-120h] BYREF
  UNICODE_STRING v18; // [rsp+78h] [rbp-110h] BYREF
  int *v19[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v20[12]; // [rsp+F0h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL);
  memset(v19, 0, 0x58uLL);
  *(_QWORD *)&v18.Length = 0x20000LL;
  v18.Buffer = (PWCH)&word_140066E08;
  memset(v20, 0, 0x58uLL);
  v20[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v20[8]) = 7;
  *(_QWORD *)((char *)&v20[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v20[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v20[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v18, 0LL, 0, 0LL, 0, (__int64)v19) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v19);
  NtfsCleanupAttributeContext(v5, v19);
  memset(v19, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    v7 = v19[0];
    v8 = *((unsigned __int16 *)v19[0] + 10);
    v9 = (WCHAR *)((char *)v19[0] + v8 + 66);
    if ( *((_BYTE *)v19[0] + v8 + 64) != 7
      || RtlCompareMemory((char *)v19[0] + v8 + 66, (char *)&v20[8] + 2, 0xEuLL) != 14 )
    {
      v16[0] = 0;
      v17 = 0LL;
      v17.MaximumLength = 2 * *((unsigned __int8 *)v7 + v8 + 64);
      v17.Length = v17.MaximumLength;
      v17.Buffer = v9;
      NtfsRemoveLink(a1, v4, 0LL, 0LL);
      NtfsAddLink(a1, 1u, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v20, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v19);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)i + 184LL);
      if ( v12 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595887, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x174004620AFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4620AFu);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v12 + 8), v12, 4595887LL);
        }
        if ( !*(_DWORD *)(v12 + 280) && *(_QWORD *)(v12 + 208) )
        {
          memset(v19, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
          {
            *(_QWORD *)&v17.Length = 0x20000LL;
            v17.Buffer = (PWCH)&word_140066E08;
            NtfsDeleteAttributeRecord(a1, v12, 7, v19);
            v15 = NtfsCreateScb(a1, v12, 80, &v17, 1, 0LL, 0LL);
            if ( v15 )
              *((_DWORD *)v15 + 128) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v19);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v12);
          if ( !*(_DWORD *)(*(_QWORD *)(v12 + 208) + 12LL) )
            GetSecurityIdFromSecurityDescriptorUnsafe(a1);
          *(_DWORD *)(v12 + 280) = *(_DWORD *)(*(_QWORD *)(v12 + 208) + 12LL);
          NtfsUpdateStandardInformation(a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}

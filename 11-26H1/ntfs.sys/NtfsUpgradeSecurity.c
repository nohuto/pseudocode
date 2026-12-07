/*
 * XREFs of NtfsUpgradeSecurity
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     memset
 *     NtfsAddLink
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsGrowStandardInformation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateStandardInformation
 */

__int64 __fastcall NtfsUpgradeSecurity(_QWORD *a1, __int64 a2)
{
  LARGE_INTEGER *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int *v7; // rbx
  __int64 v8; // r14
  WCHAR *v9; // r12
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int16 *v15; // rax
  __int64 v16; // rdx
  _BYTE v17[8]; // [rsp+60h] [rbp-128h] BYREF
  UNICODE_STRING v18; // [rsp+68h] [rbp-120h] BYREF
  UNICODE_STRING v19; // [rsp+78h] [rbp-110h] BYREF
  int *v20[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v21[12]; // [rsp+F0h] [rbp-98h] BYREF

  v4 = *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 104) + 184LL);
  memset(v20, 0, 0x58uLL);
  *(_QWORD *)&v19.Length = 0x20000LL;
  v19.Buffer = (PWCH)&word_140066E08;
  memset(v21, 0, 0x58uLL);
  v21[0] = v4[1].QuadPart;
  LOBYTE(v21[8]) = 7;
  *(_QWORD *)((char *)&v21[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v21[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v21[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v4, &v4[1], 128LL, &v19, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)v4, 7, v20);
  }
  NtfsCleanupAttributeContext(v5, v20);
  memset(v20, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v4, &v4[1], 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    v7 = v20[0];
    v8 = *((unsigned __int16 *)v20[0] + 10);
    v9 = (WCHAR *)((char *)v20[0] + v8 + 66);
    if ( *((_BYTE *)v20[0] + v8 + 64) != 7
      || RtlCompareMemory((char *)v20[0] + v8 + 66, (char *)&v21[8] + 2, 0xEuLL) != 14 )
    {
      v17[0] = 0;
      v18 = 0LL;
      v18.MaximumLength = 2 * *((unsigned __int8 *)v7 + v8 + 64);
      v18.Length = v18.MaximumLength;
      v18.Buffer = v9;
      NtfsRemoveLink((__int64)a1, v4, *(_QWORD *)(a2 + 32), (const void **)&v18, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 1, 0, *(_QWORD *)(a2 + 32), (__int64)v4, (__int64)v21, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v20);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
    {
      break;
    }
    if ( *(_QWORD *)i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)i + 184LL);
      if ( v12 )
      {
        NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x174004620AFLL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x174004620AFLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x4620AFu);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v12 + 8, v12, 4595887LL);
        }
        if ( !*(_DWORD *)(v12 + 280) && *(_QWORD *)(v12 + 208) )
        {
          memset(v20, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
          {
            *(_QWORD *)&v18.Length = 0x20000LL;
            v18.Buffer = (PWCH)&word_140066E08;
            NtfsDeleteAttributeRecord((__int64)a1, v12, 7, v20);
            v15 = NtfsCreateScb((__int64)a1, v12, 80, &v18, 1, 0LL, 0LL);
            if ( v15 )
            {
              *((_DWORD *)v15 + 128) |= 0x40u;
            }
          }
          NtfsCleanupAttributeContext(v14, v20);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
          {
            NtfsGrowStandardInformation((__int64)a1, v12);
          }
          v16 = *(_QWORD *)(v12 + 208);
          if ( !*(_DWORD *)(v16 + 12) )
          {
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, v16);
          }
          *(_DWORD *)(v12 + 280) = *(_DWORD *)(*(_QWORD *)(v12 + 208) + 12LL);
          NtfsUpdateStandardInformation((__int64)a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}

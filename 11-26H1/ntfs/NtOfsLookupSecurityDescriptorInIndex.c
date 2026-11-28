/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1401952F8
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x140194FE8 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // r14
  int v5; // r9d
  __int64 LowPart; // r8
  unsigned int v7; // eax
  LARGE_INTEGER v8; // rcx
  __int64 v9; // rdi
  _DWORD *v10; // rdi
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  PVOID Buffer[3]; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-88h] BYREF
  __int128 v16; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+98h] [rbp-70h]
  LARGE_INTEGER *v18; // [rsp+A0h] [rbp-68h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER *v20; // [rsp+B0h] [rbp-58h]
  char v21[48]; // [rsp+B8h] [rbp-50h] BYREF

  Buffer[1] = (PVOID)8;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  P = 0LL;
  Bcb = 0LL;
  Buffer[0] = 0LL;
  v4 = a2 + 2;
  Buffer[2] = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v11) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v11,
      (__int64)&v16,
      48,
      v21);
    v19 = 0LL;
    if ( !(_DWORD)v11 )
      break;
    if ( (_DWORD)v17 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037419,
        v5,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 104LL) + 184LL) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F16ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F16ABu);
      NtfsRaiseStatusInternal(
        a1,
        3221225522LL,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 104LL) + 184LL) + 8LL),
        0LL,
        2037419LL);
    }
    v20 = v18;
    LowPart = v18[2].LowPart;
    v7 = a2[6];
    if ( v7 == (_DWORD)LowPart && v7 >= 0x14 )
    {
      v8 = v18[1];
      FileOffset = v8;
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 104LL);
      if ( v8.QuadPart < 0 || v8.QuadPart + LowPart > *(_QWORD *)(v9 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          328988,
          v5,
          (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
          *(_QWORD *)(v9 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
          *(_QWORD *)(v9 + 184),
          328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v9 + 280), &FileOffset, LowPart, 1u, &Bcb, Buffer) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
      v10 = Buffer[0];
      if ( !memcmp(a2 + 7, (char *)Buffer[0] + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v10;
        v4[4] = v10[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}

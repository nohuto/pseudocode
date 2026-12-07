/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // r15
  unsigned int *v5; // r14
  __int64 v6; // r9
  __int64 LowPart; // r8
  unsigned int v8; // eax
  LARGE_INTEGER v9; // rcx
  __int64 v10; // rdi
  _DWORD *v11; // rdi
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-88h] BYREF
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  __int64 v19; // [rsp+98h] [rbp-70h]
  LARGE_INTEGER *v20; // [rsp+A0h] [rbp-68h]
  __int64 v21; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER *v22; // [rsp+B0h] [rbp-58h]
  char v23[48]; // [rsp+B8h] [rbp-50h] BYREF

  v16[0] = 8LL;
  v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v4 = v16;
  P = 0LL;
  Bcb = 0LL;
  Buffer = 0LL;
  v5 = a2 + 2;
  v16[1] = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v12) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(a1[13] + 120LL),
      (__int64)&P,
      (__int64)v4,
      (__int64)NtOfsMatchSecurityHash,
      *v5,
      (unsigned int *)&v12,
      (unsigned int *)&v18,
      0x30u,
      v23);
    v4 = 0LL;
    v21 = 0LL;
    if ( !(_DWORD)v12 )
    {
      break;
    }
    if ( (_DWORD)v19 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x23001F16ABLL,
        v6,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x23001F16ABLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x1F16ABu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL) + 8,
        0,
        2037419LL);
    }
    v22 = v20;
    LowPart = v20[2].LowPart;
    v8 = a2[6];
    if ( v8 == (_DWORD)LowPart && v8 >= 0x14 )
    {
      v9 = v20[1];
      FileOffset = v9;
      v10 = *(_QWORD *)(a1[13] + 104LL);
      if ( v9.QuadPart < 0 || v9.QuadPart + LowPart > *(_QWORD *)(v10 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0x620005051CLL,
          v6,
          (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          *(_QWORD *)(v10 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x620005051CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x5051Cu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, LowPart, 1u, &Bcb, &Buffer) )
      {
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329015LL);
      }
      v11 = Buffer;
      if ( !memcmp(a2 + 7, (char *)Buffer + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v5 = *(_OWORD *)v11;
        v5[4] = v11[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
}

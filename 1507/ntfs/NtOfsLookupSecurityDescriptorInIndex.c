/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F3CB8
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2, LARGE_INTEGER *a3)
{
  unsigned int *v5; // rsi
  int v6; // r9d
  unsigned int v7; // eax
  ULONG LowPart; // r9d
  char *v9; // r14
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  char *v13; // [rsp+68h] [rbp-A0h] BYREF
  int v14; // [rsp+70h] [rbp-98h]
  _DWORD *v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER *v17; // [rsp+88h] [rbp-80h]
  __int64 v18; // [rsp+90h] [rbp-78h] BYREF
  int v19; // [rsp+A0h] [rbp-68h]
  LARGE_INTEGER *v20; // [rsp+A8h] [rbp-60h]
  _BYTE v21[48]; // [rsp+B0h] [rbp-58h] BYREF

  v12 = 0LL;
  Bcb = 0LL;
  v13 = 0LL;
  v14 = 8;
  v5 = a2 + 2;
  v15 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v10) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v5,
      (__int64)&v10,
      (__int64)&v18,
      48,
      v21);
    v16 = 0LL;
    if ( !(_DWORD)v10 )
      break;
    if ( v19 != 20 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        2036765,
        v6,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
        0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F141DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 2036765);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
        0,
        2036765LL);
    }
    a3 = v20;
    v17 = v20;
    v7 = a2[6];
    LowPart = v20[2].LowPart;
    if ( v7 == LowPart && v7 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v20[1], LowPart, &Bcb, (PVOID *)&v13);
      v9 = v13;
      if ( !memcmp(a2 + 7, v13 + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v5 = *(_OWORD *)v9;
        v5[4] = *((_DWORD *)v9 + 4);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( v12 )
    NtOfsFreeReadContext(v12, a2, a3);
}

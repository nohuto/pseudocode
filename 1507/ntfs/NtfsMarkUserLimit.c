/*
 * XREFs of NtfsMarkUserLimit @ 0x1C0192FC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C0049DEC (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _WORD *v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  int v8; // [rsp+20h] [rbp-D8h]
  char v9; // [rsp+40h] [rbp-B8h]
  NTSTATUS Record; // [rsp+44h] [rbp-B4h]
  _BYTE v11[8]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-A8h]
  unsigned int v13; // [rsp+58h] [rbp-A0h]
  _WORD *v14; // [rsp+60h] [rbp-98h]
  PVOID v15; // [rsp+68h] [rbp-90h] BYREF
  __int64 v16; // [rsp+70h] [rbp-88h]
  int v17; // [rsp+78h] [rbp-80h] BYREF
  __int64 v18; // [rsp+80h] [rbp-78h]
  __int64 v19; // [rsp+88h] [rbp-70h]
  __int64 v20[3]; // [rsp+98h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v15 = (PVOID)a2;
  v16 = *(_QWORD *)(a1 + 64);
  v4 = v16;
  v9 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v16, 1);
  if ( (*(_DWORD *)(v16 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v16 + 136));
    v9 = 1;
    v17 = 4;
    v18 = a2 + 4;
    v19 = 0LL;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v16 + 136), (__int64)&v17, (__int64)v11, (__int64)v20, a2 + 16);
    if ( Record >= 0 && v13 >= 0x38 && (v5 = v14, 4 * *((unsigned __int8 *)v14 + 49) + 56 == v13) )
    {
      *(_OWORD *)(a2 + 56) = *(_OWORD *)v14;
      *(_OWORD *)(a2 + 72) = *((_OWORD *)v5 + 1);
      *(_OWORD *)(a2 + 88) = *((_OWORD *)v5 + 2);
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v6;
      *(_DWORD *)(a2 + 60) |= 2u;
      v7 = RtlLengthSid(v14 + 24);
      if ( NtfsLogEvent(a1, v14, v7 + 48, 1, 1074004005, -1073741697) )
      {
        v12 = a2 + 4;
        v14 = (_WORD *)(a2 + 56);
        v13 = 48;
        NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), v8, a2 + 16, (__int64)v20);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2755557);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4576));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v15, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4576));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  if ( Record < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Record, 2755686);
    NtfsRaiseStatusInternal(a1, Record, 0, 0, 2755686LL);
  }
}

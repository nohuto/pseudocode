/*
 * XREFs of NtfsCleanDirectory
 * Callers:
 *     NtfsCleanChildFileRecord
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanIndexBuffer
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsMapStream
 *     NtfsPinStream
 *     NtfsPrefetchIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER v6; // r13
  LARGE_INTEGER v7; // r14
  unsigned int v8; // r12d
  __int16 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  __int64 v14; // r9
  int v15; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v18; // [rsp+60h] [rbp-C8h]
  _BYTE *v19; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v21; // [rsp+78h] [rbp-B0h]
  UNICODE_STRING v22; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v23; // [rsp+90h] [rbp-98h]
  __int64 v24[12]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned int v25; // [rsp+148h] [rbp+20h]

  v6.QuadPart = 0LL;
  v22 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  memset(v24, 0, 0x58uLL);
  v22.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  v22.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v9 = NtfsCreateScb(a1, a2, 160, &v22, 0, 0LL, 0LL);
  v10 = (__int64)v9;
  v11 = *((unsigned int *)v9 + 50);
  if ( (v11 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v9, 0LL);
  }
  if ( *(_QWORD *)(v10 + 24) )
  {
    if ( !*(_DWORD *)(v10 + 736) )
    {
      NtfsUpdateIndexScbFromAttribute(a1, v10, 0LL, 0);
    }
    NtfsUpdateRecordAllocationContext(a1, v10, v24, 0LL);
    v12 = *(_QWORD *)(v10 + 600);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 32);
    }
    else
    {
      v19 = (_BYTE *)(v24[0] + *(unsigned __int16 *)(v24[0] + 20));
      v13 = *(unsigned int *)(v24[0] + 16);
    }
    if ( *(_QWORD *)(v10 + 24) / (unsigned __int64)*(unsigned int *)(v10 + 736) > 8 * v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v10 + 184) + 8LL,
        0x1A000142896LL,
        0,
        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        *(_DWORD *)(v10 + 256),
        *(_WORD *)(v10 + 264) >> 1,
        *(void **)(v10 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1A000142896LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142896u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 1321110LL);
    }
    do
    {
      if ( v7.QuadPart >= v6.QuadPart )
      {
        NtfsPrefetchIndex(v10, v7.QuadPart);
        v6.QuadPart += 0x10000LL;
        v23 = v6;
      }
      NtfsPinStream(a1, v10, v7, *(unsigned int *)(v10 + 736), &BcbVoid, (PVOID *)&v20);
      if ( v12 && (v8 & 0x7FFF) == 0 )
      {
        v21.QuadPart = v7.QuadPart / *(unsigned int *)(v10 + 736) / 8;
        v8 = 0;
        v18 = 0;
        v15 = v13;
        if ( v13 >= 0x1000 )
        {
          v15 = 4096;
        }
        v25 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v12 + 280) )
        {
          NtfsCreateInternalAttributeStream(a1, v12, 0, 0, (__int64)L"8:", 0LL);
        }
        NtfsMapStream(a1, v12, v21, v25, &Bcb, (PVOID *)&v19);
        v13 -= v25;
      }
      NtfsCleanIndexBuffer(a1, v10, v20, v14, BcbVoid, (v19[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v11 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v7.QuadPart += *(unsigned int *)(v10 + 736);
      v21 = v7;
      v18 = ++v8;
    }
    while ( v7.QuadPart < *(_QWORD *)(v10 + 24) );
  }
  NtfsCleanupAttributeContext(v11, v24);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}

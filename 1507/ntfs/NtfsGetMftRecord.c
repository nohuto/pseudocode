/*
 * XREFs of NtfsGetMftRecord @ 0x1C017BFF8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  unsigned int *v6; // r15
  unsigned int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rax
  ULONG *v11; // r8
  ULONG v12; // r12d
  PVOID v13; // rdx
  LARGE_INTEGER v14; // r8
  __int64 v15; // rdx
  ULONG v16; // ebx
  int i; // edx
  __int64 v18; // rbx
  unsigned __int32 v19; // ebx
  int v20; // r8d
  unsigned int v22; // [rsp+44h] [rbp-D4h]
  int v23; // [rsp+44h] [rbp-D4h]
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v25; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-C0h] BYREF
  int v27; // [rsp+60h] [rbp-B8h]
  void *Src; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-A8h] BYREF
  int v30; // [rsp+78h] [rbp-A0h]
  unsigned int *v31; // [rsp+80h] [rbp-98h]
  PULONG BitMapBuffer; // [rsp+88h] [rbp-90h] BYREF
  __int64 *v33; // [rsp+98h] [rbp-80h]
  ULONG *v34; // [rsp+A0h] [rbp-78h]
  _BYTE v35[8]; // [rsp+B0h] [rbp-68h] BYREF
  LARGE_INTEGER v36; // [rsp+B8h] [rbp-60h]
  __int64 v37; // [rsp+C0h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-50h] BYREF
  unsigned int v39; // [rsp+130h] [rbp+18h]
  NTSTATUS v40; // [rsp+138h] [rbp+20h]

  v4 = 0;
  v25 = 0LL;
  Bcb = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1196123);
  v5 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v26, &v37, (__int64)v35, (__int64)&v29, 1);
  if ( !v29 || (*(_WORD *)(v29 + 104) & 0x200) == 0 )
  {
    v19 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1196136);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v20 = 1196137;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    return v19;
  }
  v6 = (unsigned int *)a2[3];
  v7 = *(_DWORD *)(v5 + 8);
  v31 = v6;
  if ( *(_DWORD *)(v5 + 16) < 8u || v7 < 0x10 )
  {
    v19 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1196157);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v20 = 1196158;
    goto LABEL_51;
  }
  v39 = v7 - 12;
  v8 = *v6;
  v22 = *v6;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = v26;
  NtfsAcquireSharedVcb(a1, v26, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1196188);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1196188LL);
  }
  v33 = (__int64 *)(v9 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), *(_QWORD *)(v9 + 48), 0);
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  v11 = (ULONG *)(v9 + 344);
  v34 = (ULONG *)(v9 + 344);
  if ( v8 >= v10 / *(unsigned int *)(v9 + 344) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196202);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1196202LL);
  }
  v6[2] = *(_DWORD *)(v9 + 344);
  v12 = *v11;
  if ( v39 < *v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1196219);
      v11 = v34;
    }
    v40 = -2147483643;
    v9 = v26;
    LODWORD(v8) = v22;
    v12 = v39;
  }
  else
  {
    v40 = 0;
  }
  if ( (_DWORD)v8 )
  {
    v13 = Bcb;
    while ( (_DWORD)v8 )
    {
      LODWORD(v29) = v8 & 0x7FFF;
      v27 = v29;
      v23 = v8 - v29;
      v30 = v8 - v29;
      v14.QuadPart = ((unsigned int)v8 >> 3) & 0x1FFFF000;
      v36 = v14;
      v15 = *(_QWORD *)(v9 + 192);
      v16 = *(_DWORD *)(v15 + 40) - v14.LowPart;
      if ( v16 > 0x1000 )
        v16 = 4096;
      NtfsMapStream(a1, v15, v14, v16, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
      for ( i = v29; i >= 0; v27 = i )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)i) )
        {
          v18 = i + v23;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v9 + 48),
            (LARGE_INTEGER)(v18 << *(_DWORD *)(v9 + 476)),
            *(_DWORD *)(v9 + 344),
            &v25,
            &Src);
          memmove(v6 + 3, Src, v12);
          *(_QWORD *)v6 = v18;
          goto LABEL_22;
        }
        --i;
      }
      v13 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v13 = 0LL;
        Bcb = 0LL;
      }
      LODWORD(v8) = v23 - 1;
    }
  }
  else
  {
    NtfsMapStream(a1, *v33, 0LL, *v11, &v25, &Src);
    memmove(v6 + 3, Src, v12);
    *(_QWORD *)v6 = 0LL;
LABEL_22:
    v13 = Bcb;
  }
  a2[7] = v12 + 12;
  if ( v13 )
  {
    CcUnpinData(v13);
    Bcb = 0LL;
  }
  if ( v25 )
  {
    CcUnpinData(v25);
    v25 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v40 )
    NtfsStatusTraceAndDebugInternal(a1, v40, 1196375);
  v19 = v40;
  LOBYTE(v4) = v40 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v40, 1u, v4);
  return v19;
}

/*
 * XREFs of NtfsPrepareForDelete @ 0x1C01935A4
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C01928D0 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_DWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // r15d
  int v10; // r15d
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+20h] [rbp-148h]
  int v14; // [rsp+44h] [rbp-124h] BYREF
  int v15; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v16[4]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE Buffer[4]; // [rsp+54h] [rbp-114h] BYREF
  int *v18; // [rsp+58h] [rbp-110h]
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  __int64 v21[3]; // [rsp+70h] [rbp-F8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-E0h]
  ULONG v23; // [rsp+90h] [rbp-D8h] BYREF
  int *v24; // [rsp+98h] [rbp-D0h]
  __int64 v25; // [rsp+A0h] [rbp-C8h]
  _DWORD *v26; // [rsp+B0h] [rbp-B8h]
  __int64 v27; // [rsp+B8h] [rbp-B0h]
  __int64 v28; // [rsp+C0h] [rbp-A8h]
  int v29; // [rsp+C8h] [rbp-A0h]
  int *v30; // [rsp+D0h] [rbp-98h]
  int v31; // [rsp+D8h] [rbp-90h]
  __int128 *v32; // [rsp+E0h] [rbp-88h]
  __int128 v33; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-70h]
  __int128 v35; // [rsp+108h] [rbp-60h]

  v26 = a1;
  v28 = a2;
  v27 = *(_QWORD *)(a2 + 136);
  v6 = v27;
  v7 = *(_QWORD *)(a2 + 144);
  v23 = RtlLengthSid(a3);
  v24 = (int *)a3;
  v25 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, v27);
  NtfsAcquireExclusiveScbEx((__int64)a1, v7);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)&v23, (__int64)v16, (__int64)v21, 0LL);
  if ( Record >= 0 )
  {
    v15 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v23 = 4;
    v24 = &v15;
    Record = NtOfsFindRecord(a1, v6, (__int64)&v23, (__int64)v16, (__int64)v21, 0LL);
    if ( Record >= 0 )
    {
      v33 = *(_OWORD *)Src;
      v34 = *((_OWORD *)Src + 1);
      v35 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4472), Buffer) || *((_QWORD *)&v33 + 1) )
      {
        Record = -1073741535;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 2756239);
      }
      else
      {
        v14 = 1;
        v23 = 4;
        v24 = &v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)&v23, (__int64)v16, (__int64)v21, 0LL);
        if ( Record < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741210, 2756262);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756262LL);
        }
        v33 = *(_OWORD *)Src;
        v34 = *((_OWORD *)Src + 1);
        v35 = *((_OWORD *)Src + 2);
        DWORD1(v33) = BYTE4(v33) & 3 | 4;
        v30 = &v15;
        v29 = 4;
        v32 = &v33;
        v31 = 48;
        NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4464);
        v9 = *(_DWORD *)(a2 + 4456);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4456) = v10;
          memmove(&v33, Src, (unsigned int)Size);
          DWORD1(v33) = v10;
          v18 = &v14;
          Src = &v33;
          NtOfsUpdateRecord((int)a1, v6, v13, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
  return (unsigned int)Record;
}

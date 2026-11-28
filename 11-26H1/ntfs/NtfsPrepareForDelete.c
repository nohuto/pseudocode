/*
 * XREFs of NtfsPrepareForDelete @ 0x1400E71E0
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1400E6AB4 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_123181368__private_IsEnabledDeviceUsageNoInline @ 0x14004D1F0 (Feature_123181368__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-148h]
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+40h] [rbp-128h] BYREF
  int v14; // [rsp+44h] [rbp-124h] BYREF
  int v15; // [rsp+48h] [rbp-120h]
  __int128 Buffer; // [rsp+50h] [rbp-118h] BYREF
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  __int64 v19; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v20; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+88h] [rbp-E0h]
  ULONG v22; // [rsp+90h] [rbp-D8h]
  int v23; // [rsp+94h] [rbp-D4h]
  int *v24; // [rsp+98h] [rbp-D0h]
  __int64 v25; // [rsp+A0h] [rbp-C8h]
  int v26; // [rsp+A8h] [rbp-C0h]
  __int128 v27; // [rsp+B0h] [rbp-B8h]
  __int64 v28; // [rsp+C0h] [rbp-A8h]
  __int128 *v29; // [rsp+C8h] [rbp-A0h]
  __int64 v30; // [rsp+D0h] [rbp-98h]
  __int64 v31; // [rsp+D8h] [rbp-90h]
  __int64 v32; // [rsp+E0h] [rbp-88h]
  __int128 v33; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-70h]
  __int128 v35; // [rsp+108h] [rbp-60h]
  __int64 v36; // [rsp+118h] [rbp-50h]
  int v37; // [rsp+120h] [rbp-48h]

  v32 = a1;
  v30 = a2;
  v13 = 0;
  v14 = 0;
  Buffer = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v27 = 0LL;
  v28 = 0LL;
  LODWORD(v29) = 0;
  v23 = 0;
  v26 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v31 = *(_QWORD *)(a2 + 136);
  v6 = v31;
  v7 = *(_QWORD *)(a2 + 144);
  v22 = RtlLengthSid(a3);
  v24 = (int *)a3;
  v25 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v31, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)&v19, 0LL);
  v15 = Record;
  if ( Record >= 0 )
  {
    v13 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v22 = 4;
    v24 = &v13;
    Record = NtOfsFindRecord(a1, v6, (__int64)&v19, 0LL);
    v15 = Record;
    if ( Record >= 0 )
    {
      v33 = *(_OWORD *)Src;
      v34 = *((_OWORD *)Src + 1);
      v35 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), (char *)&Buffer + 4) || *((_QWORD *)&v33 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0x2A0EEBu);
        v15 = -1073741535;
      }
      else
      {
        v14 = 1;
        v22 = 4;
        v24 = &v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)&v19, 0LL);
        v15 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0F02u);
          NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v6 + 184), 2756354LL);
        }
        v33 = *(_OWORD *)Src;
        v34 = *((_OWORD *)Src + 1);
        v35 = *((_OWORD *)Src + 2);
        DWORD1(v33) = BYTE4(v33) & 3 | 4;
        *((_QWORD *)&v27 + 1) = &v13;
        LODWORD(v27) = 4;
        v29 = &v33;
        LODWORD(v28) = 48;
        LOBYTE(v11) = 0;
        NtOfsUpdateRecord(a1, v6, v11, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4512);
        v9 = *(_DWORD *)(a2 + 4504);
        if ( (v9 & 0x800) == 0 )
        {
          *(_DWORD *)(a2 + 4504) = v9 | 0x800;
          if ( (unsigned int)Feature_123181368__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x3C )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0F3Au);
            NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v6 + 184), 2756410LL);
          }
          memmove(&v33, Src, (unsigned int)Size);
          DWORD1(v33) = *(_DWORD *)(a2 + 4504);
          *((_QWORD *)&Buffer + 1) = &v14;
          Src = &v33;
          LOBYTE(v12) = 0;
          NtOfsUpdateRecord(a1, v6, v12, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, a2);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  return (unsigned int)Record;
}

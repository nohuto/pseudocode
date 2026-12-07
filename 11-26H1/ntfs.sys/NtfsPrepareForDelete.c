/*
 * XREFs of NtfsPrepareForDelete
 * Callers:
 *     NtfsFsQuotaSetInfo
 * Callees:
 *     __security_check_cookie
 *     Feature_123181368__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsPrepareForDelete(_QWORD *a1, __int64 a2, void *a3)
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
  _DWORD v22[2]; // [rsp+90h] [rbp-D8h] BYREF
  int *v23; // [rsp+98h] [rbp-D0h]
  __int64 v24; // [rsp+A0h] [rbp-C8h]
  int v25; // [rsp+A8h] [rbp-C0h]
  __int128 v26; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-A8h]
  __int128 *v28; // [rsp+C8h] [rbp-A0h]
  __int64 v29; // [rsp+D0h] [rbp-98h]
  __int64 v30; // [rsp+D8h] [rbp-90h]
  _QWORD *v31; // [rsp+E0h] [rbp-88h]
  __int128 v32; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v33; // [rsp+F8h] [rbp-70h]
  __int128 v34; // [rsp+108h] [rbp-60h]
  __int64 v35; // [rsp+118h] [rbp-50h]
  int v36; // [rsp+120h] [rbp-48h]

  v31 = a1;
  v29 = a2;
  v13 = 0;
  v14 = 0;
  Buffer = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v26 = 0LL;
  v27 = 0LL;
  LODWORD(v28) = 0;
  v22[1] = 0;
  v25 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v30 = *(_QWORD *)(a2 + 136);
  v6 = v30;
  v7 = *(_QWORD *)(a2 + 144);
  v22[0] = RtlLengthSid(a3);
  v23 = (int *)a3;
  v24 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v30, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)v22, (__int64)&Buffer, (__int64)&v19, 0LL);
  v15 = Record;
  if ( Record >= 0 )
  {
    v13 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v22[0] = 4;
    v23 = &v13;
    Record = NtOfsFindRecord(a1, v6, (__int64)v22, (__int64)&Buffer, (__int64)&v19, 0LL);
    v15 = Record;
    if ( Record >= 0 )
    {
      v32 = *(_OWORD *)Src;
      v33 = *((_OWORD *)Src + 1);
      v34 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), (char *)&Buffer + 4) || *((_QWORD *)&v32 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0x2A0EEBu);
        }
        v15 = -1073741535;
      }
      else
      {
        v14 = 1;
        v22[0] = 4;
        v23 = &v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)v22, (__int64)&Buffer, (__int64)&v19, 0LL);
        v15 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A0F02u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2756354LL);
        }
        v32 = *(_OWORD *)Src;
        v33 = *((_OWORD *)Src + 1);
        v34 = *((_OWORD *)Src + 2);
        DWORD1(v32) = BYTE4(v32) & 3 | 4;
        *((_QWORD *)&v26 + 1) = &v13;
        LODWORD(v26) = 4;
        v28 = &v32;
        LODWORD(v27) = 48;
        LOBYTE(v11) = 0;
        NtOfsUpdateRecord(a1, v6, 1LL, (__int64)&v26, v11, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4512);
        v9 = *(_DWORD *)(a2 + 4504);
        if ( (v9 & 0x800) == 0 )
        {
          *(_DWORD *)(a2 + 4504) = v9 | 0x800;
          if ( (unsigned int)Feature_123181368__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x3C )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A0F3Au);
            }
            NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2756410LL);
          }
          memmove(&v32, Src, (unsigned int)Size);
          DWORD1(v32) = *(_DWORD *)(a2 + 4504);
          *((_QWORD *)&Buffer + 1) = &v14;
          Src = &v32;
          LOBYTE(v12) = 0;
          NtOfsUpdateRecord(a1, v6, 1LL, (__int64)&Buffer, v12, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 184), 0);
  return (unsigned int)Record;
}

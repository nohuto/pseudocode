/*
 * XREFs of NtfsMarkUserLimit
 * Callers:
 *     <none>
 * Callees:
 *     Feature_389781816__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsExceptionFilter
 *     NtfsLogEvent
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsMarkUserLimit(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r12
  int Record; // edi
  _QWORD *v7; // rax
  ULONG v8; // eax
  int v9; // [rsp+20h] [rbp-C8h]
  __int128 v10; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-90h]
  _QWORD *v12; // [rsp+60h] [rbp-88h]
  __int128 v13; // [rsp+68h] [rbp-80h] BYREF
  __int64 v14; // [rsp+78h] [rbp-70h]
  int v15; // [rsp+80h] [rbp-68h]
  __int64 v16; // [rsp+88h] [rbp-60h] BYREF
  __int128 v17; // [rsp+90h] [rbp-58h]
  PVOID Bcb; // [rsp+A0h] [rbp-48h]
  PVOID *v19; // [rsp+108h] [rbp+20h] BYREF

  v19 = (PVOID *)a2;
  v4 = a1[13];
  v10 = 0LL;
  v11 = 0LL;
  LODWORD(v12) = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v5 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb((__int64)a1, v4, 1);
  if ( (*(_DWORD *)(v4 + 4) & 0x8000823) != 1 )
  {
    Record = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A0C26u);
    }
    goto LABEL_17;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
  v5 = 1;
  LODWORD(v13) = 4;
  *((_QWORD *)&v13 + 1) = a2 + 4;
  v14 = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(v4 + 136), (__int64)&v13, (__int64)&v10, (__int64)&v16, a2 + 16);
  if ( (unsigned int)Feature_389781816__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v11 < 0x38
      || 4 * *((unsigned __int8 *)v12 + 49) + 56 != (_DWORD)v11
      || !RtlValidSid(v12 + 6) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt((__int64)a1, a1[13]);
      goto LABEL_17;
    }
  }
  else if ( Record < 0 || (unsigned int)v11 < 0x38 || 4 * *((unsigned __int8 *)v12 + 49) + 56 != (_DWORD)v11 )
  {
    goto LABEL_16;
  }
  v7 = v12;
  *(_OWORD *)(a2 + 56) = *(_OWORD *)v12;
  *(_OWORD *)(a2 + 72) = *((_OWORD *)v7 + 1);
  *(_OWORD *)(a2 + 88) = *((_OWORD *)v7 + 2);
  *(_QWORD *)(a2 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(a2 + 60) |= 2u;
  v8 = RtlLengthSid(v12 + 6);
  if ( NtfsLogEvent((__int64)a1, v12, v8 + 48, 1, 1074004005, -1073741697) )
  {
    *((_QWORD *)&v10 + 1) = a2 + 4;
    v12 = (_QWORD *)(a2 + 56);
    LODWORD(v11) = 48;
    LOBYTE(v9) = 0;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), 1LL, (__int64)&v10, v9, a2 + 16, (__int64)&v16);
  }
LABEL_17:
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v19, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v5 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL), 0);
  }
  NtfsReleaseVcb((__int64)a1, v4);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Record < 0xFFFFFFED
      && Record != -1073741802
      && (unsigned int)(Record + 2147483643) > 1
      && Record != -1073741807
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, Record, 0x2A0CBBu);
    }
    NtfsRaiseStatusInternal((__int64)a1, Record, 0, 0, 2755771LL);
  }
}

/*
 * XREFs of TtmNotifyDeviceArrival
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     TtmiAcquireCurrentSession
 *     TtmiLogDeviceArrivalNotified
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByToken
 */

__int64 __fastcall TtmNotifyDeviceArrival(int a1, __int64 a2, _QWORD *a3, int a4, __int64 a5)
{
  int v5; // r12d
  int v8; // ebx
  __int64 v9; // rbp
  wchar_t *v10; // rsi
  int v11; // edx
  unsigned int v12; // edi
  int v13; // r8d
  int v14; // r9d
  int v15; // r14d
  __int64 v16; // r15
  NTSTATUS v17; // eax
  int v18; // eax
  int v19; // edx
  wchar_t *Pool2; // rax
  wchar_t *v21; // rcx
  __int64 v22; // rax
  NTSTATUS v23; // eax
  unsigned int v24; // eax
  int v25; // ecx
  unsigned __int8 v26; // cf
  int v27; // ecx
  unsigned int v28; // eax
  wchar_t **v29; // rax
  size_t pcchLength[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+90h] [rbp+18h] BYREF
  int v34; // [rsp+98h] [rbp+20h]

  v34 = a4;
  v5 = -1;
  v33 = 0LL;
  v8 = a1;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a3 )
  {
    v12 = -1073741811;
    v19 = 370;
    goto LABEL_29;
  }
  if ( !*a3 )
  {
    v11 = 358;
LABEL_4:
    v12 = -1073741811;
    v13 = -1;
    v14 = -1073741811;
LABEL_5:
    TtmiLogError("TtmNotifyDeviceArrival", v11, v13, v14);
    v15 = v34;
    goto LABEL_35;
  }
  if ( a3[3] && a3[2] )
  {
    v11 = 365;
    goto LABEL_4;
  }
  v16 = a5;
  if ( a5 )
  {
    v17 = RtlStringCchLengthW(*(STRSAFE_PCNZWCH *)(a5 + 8), 0x104uLL, pcchLength);
    v12 = v17;
    if ( v17 < 0 )
    {
      v14 = v17;
      v13 = v17;
      v11 = 385;
      goto LABEL_5;
    }
  }
  v18 = TtmiAcquireCurrentSession(&v33);
  v12 = v18;
  if ( v18 < 0 )
  {
    TtmiLogError("TtmNotifyDeviceArrival", 396, v18, v18);
    v9 = v33;
    goto LABEL_30;
  }
  v9 = v33;
  if ( TtmpFindDeviceByToken(v33, v8, a2, 0LL) )
  {
    v12 = -1073741768;
    v19 = 414;
LABEL_29:
    TtmiLogError("TtmNotifyDeviceArrival", v19, -1, v12);
    goto LABEL_30;
  }
  v5 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 112));
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x268uLL, 'DmtT');
  v10 = Pool2;
  if ( Pool2 )
  {
    v21 = Pool2 + 38;
    *((_DWORD *)Pool2 + 4) = a1;
    *((_QWORD *)Pool2 + 3) = a2;
    *((_DWORD *)Pool2 + 8) = v5;
    *((_QWORD *)Pool2 + 5) = *a3;
    *((_QWORD *)Pool2 + 6) = a3[1];
    *((_QWORD *)Pool2 + 7) = a3[2];
    v22 = a3[3];
    v15 = v34;
    *((_QWORD *)v10 + 8) = v22;
    *((_DWORD *)v10 + 18) = v15;
    v23 = RtlStringCchCopyW(v21, 0x104uLL, *(NTSTRSAFE_PCWSTR *)(v16 + 8));
    v12 = v23;
    if ( v23 >= 0 )
    {
      if ( *((_DWORD *)v10 + 4) != 2
        || (v24 = *((_DWORD *)v10 + 18), v24 > 0x10)
        || (v25 = 65814, v26 = _bittest(&v25, v24), v27 = 129, !v26) )
      {
        v27 = 1;
      }
      v28 = *((_DWORD *)v10 + 150) & 0xFFFFFF7F;
      *((_DWORD *)v10 + 149) = -1;
      *((_DWORD *)v10 + 150) = v27 | v28;
      v29 = *(wchar_t ***)(v9 + 104);
      if ( *v29 != (wchar_t *)(v9 + 96) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v10 = v9 + 96;
      *((_QWORD *)v10 + 1) = v29;
      *v29 = v10;
      *(_QWORD *)(v9 + 104) = v10;
      ++*(_DWORD *)(v9 + 116);
      TtmiScheduleSessionWorker(v9, 1);
      v10 = 0LL;
      v12 = 0;
    }
    else
    {
      TtmiLogError("TtmNotifyDeviceArrival", 458, v23, v23);
    }
    v8 = a1;
    goto LABEL_31;
  }
  v12 = -1073741670;
  TtmiLogError("TtmNotifyDeviceArrival", 436, -1, -1073741670);
  v8 = a1;
LABEL_30:
  v15 = v34;
LABEL_31:
  if ( v9 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'DmtT');
  }
LABEL_35:
  TtmiLogDeviceArrivalNotified(v8, a2, v5, v15, v12);
  return v12;
}

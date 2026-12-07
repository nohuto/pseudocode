/*
 * XREFs of ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 * Callers:
 *     DxgkOpenAdapterFromDeviceName
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapterSafe
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenAdapter(struct _D3DKMT_OPENADAPTER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  _DEVICE_OBJECT *v7; // rcx
  int DxgAdapterSafe; // ebx
  DXGADAPTER *v9; // rbx
  int v10; // eax
  _QWORD *v11; // rcx
  int Handle; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  char v28; // [rsp+60h] [rbp-20h]
  _QWORD v29[2]; // [rsp+68h] [rbp-18h] BYREF
  char v30; // [rsp+78h] [rbp-8h]
  DXGADAPTER *v31; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+50h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2001);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2001);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v7 = *(_DEVICE_OBJECT **)a1;
    v31 = 0LL;
    v32 = 0LL;
    DxgAdapterSafe = DpiGetDxgAdapterSafe(v7, &v31, &v32);
    if ( DxgAdapterSafe >= 0 )
    {
      v9 = v31;
      if ( (*((_DWORD *)v31 + 772) & 4) != 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)v31);
        WdLogGlobalForLineNumber = 338;
LABEL_21:
        DXGADAPTER::ReleaseReference(v9);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v26);
        }
        return 3221225506LL;
      }
      v29[1] = v31;
      _InterlockedIncrement64((volatile signed __int64 *)v31 + 3);
      v29[0] = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
      v10 = *((_DWORD *)v9 + 50);
      v30 = 1;
      if ( v10 != 1 )
      {
        goto LABEL_11;
      }
      if ( *((_BYTE *)v9 + 3129) )
      {
        goto LABEL_11;
      }
      v11 = (_QWORD *)*((_QWORD *)v9 + 405);
      if ( !v11 || *(_BYTE *)(v11[2] + 209LL) )
      {
        goto LABEL_11;
      }
      v16 = v11[92];
      v17 = v11[93];
      v18 = *((_QWORD *)Current + 8);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 8LL * (unsigned int)(*(_DWORD *)v16 - 1) + 16);
        if ( v19 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v19 = 0LL;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1079;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1079LL, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v16 + 8) + 864LL))(v17, v19) )
      {
        WdLogSingleEntry2(4LL, (__int64)v9, (__int64)Current);
        WdLogGlobalForLineNumber = 356;
        DXGADAPTER::ReleaseReference(v9);
        _InterlockedDecrement((volatile signed __int32 *)v9 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
        KeLeaveCriticalRegion();
        goto LABEL_21;
      }
LABEL_11:
      LODWORD(v31) = 0;
      Handle = DXGADAPTER::CreateHandle(v9, Current, (unsigned int *)&v31);
      DXGADAPTER::ReleaseReference(v9);
      if ( Handle < 0 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
        }
        return (unsigned int)Handle;
      }
      else
      {
        *((_DWORD *)a1 + 2) = (_DWORD)v31;
        *(_QWORD *)((char *)a1 + 12) = *(_QWORD *)((char *)v9 + 412);
        _InterlockedDecrement((volatile signed __int32 *)v9 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v9);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v26);
          }
        }
        return 0LL;
      }
    }
  }
  else
  {
    DxgAdapterSafe = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 313;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
  }
  return (unsigned int)DxgAdapterSafe;
}

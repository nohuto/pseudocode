/*
 * XREFs of ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 * Callers:
 *     NtDxgkCreateHwQueueForUserModeSubmission
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateHwQueueForUserModeSubmission@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VidSchGetNativeFenceLogDetail@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAI1PEA_K2@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreateHwQueueForUserModeSubmissionInternal(
        struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *Destination,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 CurrentProcess; // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int *v16; // rsi
  __int64 v17; // r8
  bool v18; // al
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGDEVICE *v22; // rbx
  __int64 v23; // r9
  unsigned int v24; // r15d
  unsigned int v25; // eax
  __int64 v26; // rsi
  unsigned int v27; // ecx
  int v28; // [rsp+50h] [rbp-268h] BYREF
  __int64 v29; // [rsp+58h] [rbp-260h]
  char v30; // [rsp+60h] [rbp-258h]
  struct DXGCONTEXT *v31; // [rsp+68h] [rbp-250h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-248h] BYREF
  struct DXGHWQUEUE *v33; // [rsp+80h] [rbp-238h] BYREF
  _BYTE v34[24]; // [rsp+88h] [rbp-230h] BYREF
  _QWORD Destinationa[40]; // [rsp+A0h] [rbp-218h] BYREF
  _BYTE v36[160]; // [rsp+1E0h] [rbp-D8h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2228;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2228);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2228);
  memset(Destinationa, 0, sizeof(Destinationa));
  RtlCopyFromUser(Destinationa, Destination, 0x140uLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1247;
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
    }
    return (unsigned int)v10;
  }
  if ( (Destinationa[0] & 0x800000000LL) == 0 || g_OSTestSigningEnabled )
  {
    v31 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32, Destinationa[0], Current, &v31, 0, 1);
    v16 = (unsigned int *)v31;
    if ( v31 )
    {
      if ( (*((_DWORD *)v31 + 98) & 0x10) != 0 )
      {
        if ( (Destinationa[0] & 0x800000000LL) != 0
          || ((v17 = *(_QWORD *)(352LL * *((unsigned int *)v31 + 97)
                               + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 2) + 16LL) + 16LL) + 3104LL)
                               + 32)) != 0
            ? (v18 = (*(_BYTE *)(74LL * *((unsigned int *)v31 + 95) + v17 + 68) & 8) != 0)
            : (v18 = 0),
              v18) )
        {
          v22 = (struct DXGDEVICE *)*((_QWORD *)v31 + 2);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34, v22);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v22, 0, v23, 0);
          v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
          if ( v10 >= 0 )
          {
            v33 = 0LL;
            v10 = DXGCONTEXT::CreateHwQueueForUserModeSubmission(
                    (DXGCONTEXT *)v16,
                    (struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *)Destinationa,
                    &v33);
            if ( v10 >= 0 )
            {
              if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
              {
                LODWORD(Destinationa[12]) = *(_DWORD *)(*((_QWORD *)v33 + 7) + 40LL);
                Destinationa[13] = *(_QWORD *)(*((_QWORD *)v33 + 7) + 56LL);
                Destinationa[14] = *(_QWORD *)(*((_QWORD *)v33 + 7) + 48LL);
                Destinationa[15] = *(_QWORD *)(*((_QWORD *)v33 + 7) + 104LL);
              }
              LODWORD(Destinationa[10]) = *((_DWORD *)v33 + 6);
              Destinationa[11] = *(_QWORD *)(*((_QWORD *)v33 + 19) + 144LL);
              Destinationa[20] = *((_QWORD *)v33 + 31);
              VIDSCH_EXPORT::VidSchGetNativeFenceLogDetail(
                *(VIDSCH_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 2) + 16LL) + 16LL) + 736LL),
                *((struct VIDSCH_HW_QUEUE **)v33 + 6),
                (unsigned int *)&Destinationa[21],
                (unsigned int *)&Destinationa[21] + 1,
                &Destinationa[22],
                &Destinationa[23]);
              v24 = Destinationa[10];
              DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
              v25 = (v24 >> 6) & 0xFFFFFF;
              if ( v25 < *((_DWORD *)Current + 74) )
              {
                v26 = 16LL * v25;
                v27 = *(_DWORD *)(v26 + *((_QWORD *)Current + 35) + 8);
                if ( v24 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x1F) != 0 )
                {
                  if ( (v27 & 0x2000) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 224;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                      224LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  *(_DWORD *)(v26 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
                }
              }
              *((_QWORD *)Current + 32) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
              KeLeaveCriticalRegion();
              RtlCopyToUser(Destination, Destinationa, 0x140uLL);
            }
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34);
        }
        else
        {
          v10 = -1073741811;
          WdLogSingleEntry3(2LL, (__int64)v31, *((unsigned int *)v31 + 95), -1073741811LL);
          WdLogGlobalForLineNumber = 1283;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot create UserModeSubmission capable HWQueue on DXGCONTEXT 0x%I64x, because Node Ordinal %u does not sup"
             "port UserModeSubmission, returning 0x%I64x",
            (__int64)v16,
            v16[95],
            -1073741811LL,
            0LL,
            0LL);
        }
      }
      else
      {
        v10 = -1073741811;
        WdLogSingleEntry2(2LL, LODWORD(Destinationa[0]), -1073741811LL);
        WdLogGlobalForLineNumber = 1271;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot create HW queue on context (0x%x) that doesn't support hardware queues, returning 0x%I64x.",
          LODWORD(Destinationa[0]),
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v10 = -1073741811;
      WdLogSingleEntry2(2LL, LODWORD(Destinationa[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1263;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hHwContext (0x%I64x) specified, returning 0x%I64x",
        LODWORD(Destinationa[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
    goto LABEL_24;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1254;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"NoKmdAccess can be used only with testsigning",
    1254LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
  }
  return (unsigned int)-1073741811;
}

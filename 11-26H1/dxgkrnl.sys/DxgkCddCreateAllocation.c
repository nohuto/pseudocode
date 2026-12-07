/*
 * XREFs of ?DxgkCddCreateAllocation@@YAJIW4_D3DDDIFORMAT@@U_DXGKCDD_CREATE_ALLOCATION_FLAGS@@IIW4_D3DKMDT_GDISURFACETYPE@@P6APEAXPEBXI@ZPEAX5IPEAI6PEAPEAX6@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddCreateAllocation(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        _DWORD *a11,
        _DWORD *a12,
        _QWORD *a13,
        _DWORD *a14)
{
  char v15; // bl
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r14
  struct DXGDEVICE *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // r15d
  unsigned int v31; // ebx
  int v32; // ebx
  int StandardAllocation; // ebx
  int v34; // eax
  ADAPTER_RENDER **v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  ADAPTER_RENDER **v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rbx
  ADAPTER_RENDER **v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // eax
  int v48; // eax
  ADAPTER_RENDER **v49; // rcx
  __int64 CurrentProcess; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h]
  char v56; // [rsp+60h] [rbp-A0h]
  struct DXGDEVICE *v57; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v58; // [rsp+70h] [rbp-90h] BYREF
  char v59; // [rsp+78h] [rbp-88h]
  unsigned int v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  _QWORD *v64; // [rsp+A0h] [rbp-60h]
  _DWORD *v65; // [rsp+A8h] [rbp-58h]
  _BYTE v66[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h]
  char v68; // [rsp+C0h] [rbp-40h]
  _QWORD v69[54]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v70; // [rsp+280h] [rbp+180h] BYREF
  int v71; // [rsp+288h] [rbp+188h]
  int v72; // [rsp+28Ch] [rbp+18Ch]
  _DWORD v73[4]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v74; // [rsp+2A0h] [rbp+1A0h]
  _BYTE v75[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v76[8]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v77; // [rsp+2C0h] [rbp+1C0h]
  __int64 v78; // [rsp+2C8h] [rbp+1C8h]
  char v79; // [rsp+2D0h] [rbp+1D0h]
  __int64 v80; // [rsp+2D8h] [rbp+1D8h]
  _BYTE v81[64]; // [rsp+2F8h] [rbp+1F8h] BYREF
  struct DXGDEVICE *v82; // [rsp+338h] [rbp+238h]
  char v83; // [rsp+340h] [rbp+240h]

  v15 = a3;
  v62 = a7;
  v63 = a8;
  v61 = a9;
  v65 = a11;
  v70 = a12;
  v64 = a13;
  v60 = a4;
  v17 = (unsigned int)a1;
  v54 = -1;
  v55 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v56 = 1;
    v54 = 3017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3017);
    }
  }
  else
  {
    v56 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v54, 3017);
  Current = DXGPROCESS::GetCurrent(v19, v18);
  v23 = (__int64)Current;
  if ( Current )
  {
    v58 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v57, v17, Current, &v58);
    v24 = v58;
    if ( v58 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v58, v58);
      v25 = *((_QWORD *)v24 + 2);
      v68 = 0;
      v67 = *(_QWORD *)(v25 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v66);
      v26 = *(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL);
      v78 = v26;
      v79 = 0;
      v80 = 0LL;
      if ( v26 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v26 + 24));
        v77 = -1LL;
      }
      COREACCESS::COREACCESS((COREACCESS *)v81, *(struct DXGADAPTER *const *)(*((_QWORD *)v24 + 2) + 16LL));
      v82 = v24;
      v83 = 0;
      v27 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v75, 0LL);
      v28 = v27;
      if ( v27 >= 0 )
      {
        memset(v69, 0, 424);
        v69[39] = v61;
        LODWORD(v69[40]) = a10;
        v29 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL) + 2564LL);
        if ( (v29 & 4) == 0 && ((v29 & 0x10000000) == 0 || ((a6 - 6) & 0xFFFFFFFD) != 0) )
        {
          if ( a6 == 1 )
          {
            goto LABEL_26;
          }
          if ( a6 != 2 )
          {
            if ( a6 != 3 && a6 != 6 )
            {
              goto LABEL_27;
            }
LABEL_26:
            LODWORD(v69[0]) |= 2u;
            v70 = (_DWORD *)__PAIR64__(a5, a4);
            v30 = a5;
            v69[3] = &v70;
            v72 = 0;
            v71 = a2;
            LODWORD(v69[2]) = 2;
            StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                   v24,
                                   (struct _D3DKM_CREATESTANDARDALLOCATION *)v69,
                                   (struct COREDEVICEACCESS *)v75);
            if ( StandardAllocation >= 0 )
            {
LABEL_27:
              if ( !LODWORD(v69[1]) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1187;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL != CreateStandardAlloc.hResource",
                  1187LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *v65 = HIDWORD(v69[6]);
              COREACCESS::~COREACCESS((COREACCESS *)v81);
              COREACCESS::~COREACCESS((COREACCESS *)v76);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v66);
              if ( v59 )
              {
                ExReleaseResourceLite(*((PERESOURCE *)v58 + 17));
                KeLeaveCriticalRegion();
              }
              v35 = (ADAPTER_RENDER **)v57;
              if ( v57 && _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(v35[2], (struct DXGDEVICE *)v35);
              }
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
              if ( v56 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v54);
                }
              }
              return 0LL;
            }
            goto LABEL_40;
          }
          LODWORD(v69[0]) |= 2u;
          v70 = (_DWORD *)__PAIR64__(a5, a4);
          v30 = a5;
          v69[3] = &v70;
          v72 = 0;
          v71 = a2;
          LODWORD(v69[2]) = 2;
          StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                 v24,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v69,
                                 (struct COREDEVICEACCESS *)v75);
          if ( StandardAllocation >= 0 )
          {
            v48 = v72;
            if ( !v72 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1170;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"0 != StagingSurfaceData.Pitch",
                1170LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v48 = v72;
            }
LABEL_62:
            *a14 = v48;
            goto LABEL_27;
          }
LABEL_40:
          WdLogSingleEntry4(3LL, StandardAllocation, (__int64)v24, v60, v30);
          WdLogGlobalForLineNumber = 1181;
          COREACCESS::~COREACCESS((COREACCESS *)v81);
          COREACCESS::~COREACCESS((COREACCESS *)v76);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v66);
          if ( v59 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v58 + 17));
            KeLeaveCriticalRegion();
          }
          v39 = (ADAPTER_RENDER **)v57;
          if ( v57 && _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v39[2], (struct DXGDEVICE *)v39);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
          if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v54);
          }
          return (unsigned int)StandardAllocation;
        }
        v73[0] = a4;
        v30 = a5;
        v69[3] = v73;
        v31 = v69[0] & 0xFFFFFFE7 | (8 * (v15 & 3));
        v74 = 0LL;
        v73[1] = a5;
        v73[2] = a2;
        v73[3] = a6;
        LODWORD(v69[2]) = 4;
        LODWORD(v69[0]) = v31;
        switch ( a6 )
        {
          case 1:
            goto LABEL_15;
          case 2:
            v32 = v31 | 2;
            break;
          case 5:
            v32 = v31 | 4;
            v69[4] = v62;
            v69[5] = v63;
            break;
          case 6:
LABEL_15:
            v32 = v31 | 1;
            break;
          default:
            if ( (unsigned int)(a6 - 7) > 1 )
            {
LABEL_17:
              StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                     v24,
                                     (struct _D3DKM_CREATESTANDARDALLOCATION *)v69,
                                     (struct COREDEVICEACCESS *)v75);
              if ( StandardAllocation < 0 )
              {
                goto LABEL_40;
              }
              if ( a6 != 1 )
              {
                if ( a6 == 2 || a6 == 5 )
                {
                  v48 = HIDWORD(v74);
                  if ( !HIDWORD(v74) )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 1129;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"0 != GdiSurfaceData.Pitch",
                      1129LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v48 = HIDWORD(v74);
                  }
                  goto LABEL_62;
                }
                if ( a6 != 6 )
                {
                  if ( a6 == 7 )
                  {
                    goto LABEL_23;
                  }
                  if ( a6 != 8 )
                  {
                    goto LABEL_27;
                  }
                }
                *v64 = v69[41];
                v47 = HIDWORD(v74);
                if ( !HIDWORD(v74) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 1117;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"0 != GdiSurfaceData.Pitch",
                    1117LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v47 = HIDWORD(v74);
                }
                *a14 = v47;
              }
LABEL_23:
              v34 = HIDWORD(v69[1]);
              if ( !HIDWORD(v69[1]) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1124;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL != CreateStandardAlloc.hGlobalShare",
                  1124LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v34 = HIDWORD(v69[1]);
              }
              *v70 = v34;
              goto LABEL_27;
            }
            v32 = v31 | 0x21;
            break;
        }
        LODWORD(v69[0]) = v32;
        goto LABEL_17;
      }
      WdLogSingleEntry3(4LL, v27, (__int64)v24, v23);
      WdLogGlobalForLineNumber = 1054;
      COREACCESS::~COREACCESS((COREACCESS *)v81);
      COREACCESS::~COREACCESS((COREACCESS *)v76);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v66);
      if ( v59 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v58 + 17));
        KeLeaveCriticalRegion();
      }
      v49 = (ADAPTER_RENDER **)v57;
      if ( v57 && _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v49[2], (struct DXGDEVICE *)v49);
      }
    }
    else
    {
      v42 = v17;
      v43 = v17;
      v28 = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, v42, v23);
      WdLogGlobalForLineNumber = 1036;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v43,
        v23,
        0LL,
        0LL);
      v44 = (ADAPTER_RENDER **)v57;
      if ( v57 && _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v44[2], (struct DXGDEVICE *)v44);
      }
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v22, v21);
    v28 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1027;
    v53 = PsGetCurrentProcess(v52, v51);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v53,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
  if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v54);
  }
  return v28;
}

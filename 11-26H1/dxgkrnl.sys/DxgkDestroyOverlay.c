/*
 * XREFs of DxgkDestroyOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkDestroyOverlay(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  struct ADAPTER_RENDER **v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edx
  int v15; // edx
  struct DXGOVERLAY ***v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r9d
  unsigned int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 Destination; // [rsp+50h] [rbp-D8h] BYREF
  int v24; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-C8h]
  char v26; // [rsp+68h] [rbp-C0h]
  _BYTE v27[8]; // [rsp+70h] [rbp-B8h] BYREF
  DXGDEVICE *v28[2]; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v29[16]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v30[24]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v31[64]; // [rsp+B0h] [rbp-78h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2025);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2025);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 909;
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
LABEL_28:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v24);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v28[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v27, Destination, Current, v28);
  v7 = (struct ADAPTER_RENDER **)v28[0];
  if ( !v28[0] )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 934;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_27:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
    goto LABEL_28;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v28[0]);
  COREACCESS::COREACCESS((COREACCESS *)v31, *((struct DXGADAPTER *const *)v7[2] + 2));
  COREACCESS::AcquireShared((COREACCESS *)v31, 0LL);
  if ( *(_DWORD *)(*((_QWORD *)v7[2] + 2) + 200LL) != 4 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v30,
      (struct _KTHREAD **)Current);
    v11 = HIDWORD(Destination);
    v12 = (HIDWORD(Destination) >> 6) & 0xFFFFFF;
    if ( v12 < *((_DWORD *)Current + 74) )
    {
      v13 = *((_QWORD *)Current + 35);
      v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
      if ( HIDWORD(Destination) >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 )
      {
        v15 = v14 & 0x1F;
        if ( v15 )
        {
          if ( v15 == 6 )
          {
            v16 = *(struct DXGOVERLAY ****)(v13 + 16LL * v12);
LABEL_21:
            if ( v16 )
            {
              if ( v7 == v16[2] )
              {
                if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v7) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 984;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pDevice->IsSupportOverlay()",
                    984LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v19 = HIDWORD(Destination);
                }
                v20 = (v19 >> 6) & 0xFFFFFF;
                if ( v20 < *((_DWORD *)Current + 74) )
                {
                  v21 = *((_QWORD *)Current + 35);
                  v22 = *(_DWORD *)(v21 + 16LL * v20 + 8);
                  if ( v19 >> 30 == ((v22 >> 5) & 3) && (v22 & 0x2000) == 0 && (v22 & 0x1F) != 0 )
                  {
                    *(_DWORD *)(v21 + 16LL * v20 + 8) = v22 | 0x2000;
                  }
                }
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
                DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v29, v7[2]);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
                DXGDEVICE::DestroyOverlay((DXGDEVICE *)v7, v16);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v29);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
                goto LABEL_10;
              }
              WdLogSingleEntry3(3LL, v11, (unsigned int)Destination, -1073741811LL);
              WdLogGlobalForLineNumber = 979;
            }
            else
            {
              WdLogSingleEntry2(3LL, v11, -1073741811LL);
              WdLogGlobalForLineNumber = 969;
            }
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
            COREACCESS::~COREACCESS((COREACCESS *)v31);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
            goto LABEL_27;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v11 = HIDWORD(Destination);
        }
      }
    }
    v16 = 0LL;
    goto LABEL_21;
  }
LABEL_10:
  COREACCESS::~COREACCESS((COREACCESS *)v31);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v24);
  }
  return 0LL;
}

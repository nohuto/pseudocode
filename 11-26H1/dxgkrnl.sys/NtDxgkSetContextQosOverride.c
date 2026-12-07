/*
 * XREFs of NtDxgkSetContextQosOverride
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkSetContextQosOverride(volatile void *Source, __int64 a2, __int64 a3)
{
  struct DXGCONTEXT *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi
  struct DXGPROCESS *Current; // rdi
  const wchar_t *v10; // r9
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v18[8]; // [rsp+20h] [rbp-158h]
  bool v19[8]; // [rsp+28h] [rbp-150h]
  __int64 v20; // [rsp+30h] [rbp-148h]
  struct DXGCONTEXT *v21[2]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-118h] BYREF
  int v23; // [rsp+70h] [rbp-108h] BYREF
  __int64 v24; // [rsp+78h] [rbp-100h]
  char v25; // [rsp+80h] [rbp-F8h]
  __int64 Destination; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v27; // [rsp+90h] [rbp-E8h]
  _BYTE v28[160]; // [rsp+A0h] [rbp-D8h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2240;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2240);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2240);
  Destination = 0LL;
  v27 = 0;
  v4 = 0LL;
  v21[0] = 0LL;
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    Current = DXGPROCESS::GetCurrent(v6, v5);
    if ( Current )
    {
      RtlCopyFromUser(&Destination, Source, 0xCuLL);
      if ( v27 >> 1 )
      {
        v8 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 6719;
        v10 = L"Reserved flags are set. Returning 0x%x";
      }
      else
      {
        if ( (v27 & 1) != 0 || HIDWORD(Destination) <= 2 || (unsigned int)(HIDWORD(Destination) - 5) < 2 )
        {
          DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v22, Destination, Current, v21, 0, 1);
          v4 = v21[0];
          if ( v21[0] )
          {
            if ( *((_BYTE *)v21[0] + 438) )
            {
              v8 = 0;
            }
            else
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                (DXGDEVICEACCESSLOCKEXCLUSIVE *)v21,
                *((struct DXGDEVICE **)v21[0] + 2));
              COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, *((_QWORD *)v4 + 2), 0, v11, 0);
              v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL);
              v8 = v12;
              if ( v12 >= 0 )
              {
                v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 736LL) + 8LL);
                if ( (*((_DWORD *)v4 + 98) & 0x10) != 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 1008))(
                          *((_QWORD *)v4 + 35),
                          HIDWORD(Destination),
                          v27);
                }
                else
                {
                  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 1016))(
                          *((_QWORD *)v4 + 32),
                          HIDWORD(Destination),
                          v27);
                }
                v8 = v14;
              }
              else
              {
                WdLogSingleEntry2(3LL, *((_QWORD *)v4 + 2), v12);
                WdLogGlobalForLineNumber = 6768;
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
            WdLogGlobalForLineNumber = 6746;
            v8 = -1073741811;
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v22);
          goto LABEL_28;
        }
        v8 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 6736;
        v10 = L"Invalid QoS value. Returning 0x%x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6698;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = -1073741811;
    }
  }
  else
  {
    v8 = -1073741637;
  }
LABEL_28:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v20) = v8;
    *(_DWORD *)v19 = v27;
    *(_DWORD *)v18 = HIDWORD(Destination);
    McTemplateK0pqtq_EtwWriteTransfer(v6, &EventSetContextQosOverride, v7, v4, *(_QWORD *)v18, *(_QWORD *)v19, v20);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v23);
  }
  return v8;
}

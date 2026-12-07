/*
 * XREFs of NtDxgkGetContextQos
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
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkGetContextQos(volatile void *Destination, __int64 a2, __int64 a3)
{
  struct DXGCONTEXT *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edi
  struct DXGPROCESS *Current; // rdi
  unsigned int DefaultQos; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v18[8]; // [rsp+20h] [rbp-138h]
  bool v19[8]; // [rsp+28h] [rbp-130h]
  __int64 v20; // [rsp+30h] [rbp-128h]
  struct DXGCONTEXT *v21; // [rsp+50h] [rbp-108h] BYREF
  int v22; // [rsp+58h] [rbp-100h] BYREF
  __int64 v23; // [rsp+60h] [rbp-F8h]
  char v24; // [rsp+68h] [rbp-F0h]
  _BYTE v25[16]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 Destinationa; // [rsp+90h] [rbp-C8h] BYREF
  int v28; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v29[160]; // [rsp+A0h] [rbp-B8h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2241;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2241);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2241);
  Destinationa = 0LL;
  v28 = 0;
  v4 = 0LL;
  v21 = 0LL;
  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = -1073741637;
    goto LABEL_24;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6827;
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
    goto LABEL_24;
  }
  RtlCopyFromUser(&Destinationa, Destination, 0xCuLL);
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v25, Destinationa, Current, &v21, 0, 1);
  v4 = v21;
  if ( !v21 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destinationa, -1073741811LL);
    WdLogGlobalForLineNumber = 6850;
LABEL_11:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v25);
    goto LABEL_24;
  }
  if ( *((_BYTE *)v21 + 438) )
  {
    DefaultQos = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)v21 + 2) + 40LL));
    if ( DefaultQos > 2 && DefaultQos - 5 >= 2 )
    {
      DefaultQos = 1;
    }
    HIDWORD(Destinationa) = DefaultQos;
    v28 = 0;
    v8 = 0;
  }
  else
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v26,
      *((struct DXGDEVICE **)v21 + 2));
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v29, *((_QWORD *)v4 + 2), 0, v11, 0);
    v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
    v8 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(3LL, *((_QWORD *)v4 + 2), v12);
      WdLogGlobalForLineNumber = 6874;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
      goto LABEL_11;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 736LL) + 8LL);
    if ( (*((_DWORD *)v4 + 98) & 0x10) != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(v13 + 1024))(
              *((_QWORD *)v4 + 35),
              (char *)&Destinationa + 4,
              &v28);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(v13 + 1032))(
              *((_QWORD *)v4 + 32),
              (char *)&Destinationa + 4,
              &v28);
    }
    v8 = v14;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
    if ( v8 < 0 )
    {
      goto LABEL_11;
    }
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v25);
  RtlCopyToUser(Destination, &Destinationa, 0xCuLL);
LABEL_24:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v20) = v8;
    *(_DWORD *)v19 = v28;
    *(_DWORD *)v18 = HIDWORD(Destinationa);
    McTemplateK0pqtq_EtwWriteTransfer(v6, &EventGetContextQos, v7, v4, *(_QWORD *)v18, *(_QWORD *)v19, v20);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v22);
  }
  return (unsigned int)v8;
}

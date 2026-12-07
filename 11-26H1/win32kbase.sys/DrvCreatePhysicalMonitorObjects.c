/*
 * XREFs of DrvCreatePhysicalMonitorObjects
 * Callers:
 *     NtGdiCreateOPMProtectedOutputs
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     _guard_dispatch_icall
 *     CreatePhysicalMonitorWrap
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall DrvCreatePhysicalMonitorObjects(
        struct _UNICODE_STRING *a1,
        enum _MODE a2,
        int a3,
        enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS a4,
        unsigned int a5,
        _DWORD *a6,
        volatile void *Address)
{
  __int64 v9; // r14
  char *v10; // r15
  int DeviceFromNameAndValidateDevice; // eax
  signed int PhysicalMonitorWrap; // ebx
  unsigned int v13; // edi
  unsigned int i; // ebx
  unsigned int v15; // eax
  unsigned __int64 v17; // rax
  SIZE_T v18; // rcx
  unsigned int v19; // r12d
  __int64 v20; // r13
  __int64 SessionState; // rax
  int v22; // eax
  unsigned __int64 v23; // rax
  unsigned int v24; // ecx
  __int64 j; // rdx
  __int64 (*v26)(void); // rax
  unsigned __int64 *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 (*v30)(void); // rax
  int v31; // eax
  unsigned __int64 v32; // r12
  void (__fastcall *v33)(unsigned __int64); // rax
  struct tagGRAPHICS_DEVICE *v34; // [rsp+30h] [rbp-88h] BYREF
  int v35; // [rsp+38h] [rbp-80h]
  unsigned int v36[4]; // [rsp+40h] [rbp-78h] BYREF
  int v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+58h] [rbp-60h]
  int v39; // [rsp+5Ch] [rbp-5Ch]
  char *v40; // [rsp+60h] [rbp-58h]
  _BYTE v41[8]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v42; // [rsp+70h] [rbp-48h]
  PVOID P; // [rsp+78h] [rbp-40h]
  struct _LUID v44; // [rsp+80h] [rbp-38h] BYREF
  char *v45; // [rsp+88h] [rbp-30h]

  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, a5);
  WdLogGlobalForLineNumber = 26441;
  v9 = 0LL;
  v35 = 0;
  v10 = 0LL;
  v40 = 0LL;
  v34 = 0LL;
  DeviceFromNameAndValidateDevice = DrvGetDeviceFromNameAndValidateDevice(a1, a2, &v34);
  PhysicalMonitorWrap = DeviceFromNameAndValidateDevice;
  if ( DeviceFromNameAndValidateDevice < 0 )
  {
    WdLogSingleEntry1(5LL, DeviceFromNameAndValidateDevice);
    WdLogGlobalForLineNumber = 26451;
    return (unsigned int)PhysicalMonitorWrap;
  }
  v42 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v41, v34);
  v13 = 0;
  for ( i = 0; i < v42; ++i )
  {
    *(_OWORD *)v36 = 0LL;
    v37 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v41, i, (struct tagVIDEO_MONITOR_DEVICE *)v36);
    v15 = v13 + 1;
    if ( (v36[0] & 1) == 0 )
    {
      v15 = v13;
    }
    v13 = v15;
  }
  PhysicalMonitorWrap = v13 == 0 ? 0xC01E05E5 : 0;
  if ( v13 )
  {
    if ( a5 < v13 )
    {
      PhysicalMonitorWrap = -1071774234;
      goto LABEL_48;
    }
    v17 = 8LL * v13;
    v18 = 0xFFFFFFFFLL;
    if ( v17 <= 0xFFFFFFFF )
    {
      v18 = (unsigned int)v17;
    }
    PhysicalMonitorWrap = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v17 <= 0xFFFFFFFF )
    {
      v10 = (char *)PALLOCMEM(v18, 0x76646747u);
      v40 = v10;
      v45 = v10;
      if ( !v10 )
      {
        PhysicalMonitorWrap = -1073741801;
        goto LABEL_48;
      }
      v19 = 0;
      v20 = 0LL;
      while ( 1 )
      {
        if ( v19 >= v42 )
        {
          v23 = 8LL * a5;
          v24 = -1;
          if ( v23 <= 0xFFFFFFFF )
          {
            v24 = 8 * a5;
          }
          PhysicalMonitorWrap = v23 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v23 <= 0xFFFFFFFF )
          {
            ProbeForWrite(Address, v24, 8u);
            ProbeForWrite(a6, 4uLL, 4u);
            if ( (unsigned int)v9 > a5 )
            {
              PhysicalMonitorWrap = -1071774234;
              v39 = -1071774234;
            }
            else
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v38 = j;
                if ( (unsigned int)j >= (unsigned int)v9 )
                {
                  break;
                }
                *((_QWORD *)Address + j) = *(_QWORD *)&v10[8 * j];
              }
              *a6 = v9;
            }
          }
          break;
        }
        *(_OWORD *)v36 = 0LL;
        v37 = 0;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v41, v19, (struct tagVIDEO_MONITOR_DEVICE *)v36);
        v44 = *(struct _LUID *)&v36[2];
        if ( (v36[0] & 1) != 0 )
        {
          if ( (_DWORD)v9 == v13 )
          {
            goto LABEL_47;
          }
          if ( a3 )
          {
            if ( a3 != 1 )
            {
LABEL_47:
              PhysicalMonitorWrap = -1071774233;
              goto LABEL_48;
            }
            v26 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(1LL) + 24) + 1024LL);
            if ( v26 )
            {
              PhysicalMonitorWrap = v26();
            }
            else
            {
              PhysicalMonitorWrap = -1073741637;
            }
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_48;
            }
            PhysicalMonitorWrap = CreatePhysicalMonitorWrap((__int64)&v44, v36[1], (__int64)&v10[8 * v20]);
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_48;
            }
LABEL_25:
            v20 = (unsigned int)(v20 + 1);
            v9 = (unsigned int)(v9 + 1);
            v35 = v9;
            goto LABEL_26;
          }
          LODWORD(v34) = 0;
          SessionState = W32GetSessionState(0LL);
          v22 = COPM::CreateProtectedOutput(
                  *(void ***)(*(_QWORD *)(SessionState + 88) + 3728LL),
                  a4,
                  &v44,
                  v36[1],
                  (void **)&v10[8 * v20],
                  (int *)&v34);
          PhysicalMonitorWrap = 0;
          if ( v22 < 0 )
          {
            PhysicalMonitorWrap = v22;
          }
          if ( PhysicalMonitorWrap < 0 )
          {
            goto LABEL_48;
          }
          if ( !(_DWORD)v34 )
          {
            goto LABEL_25;
          }
        }
LABEL_26:
        ++v19;
      }
    }
  }
  if ( PhysicalMonitorWrap < 0 )
  {
LABEL_48:
    if ( v10 )
    {
      if ( (_DWORD)v9 )
      {
        v27 = (unsigned __int64 *)v10;
        do
        {
          OPMDestroyProtectedOutput(*v27);
          if ( a3 )
          {
            if ( a3 == 1 )
            {
              v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 24);
              v30 = *(__int64 (**)(void))(v29 + 1040);
              v31 = v30 ? v30() : -1073741637;
              if ( v31 >= 0 )
              {
                v32 = *v27;
                v33 = *(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 24)
                                                              + 1048LL);
                if ( v33 )
                {
                  v33(v32);
                }
              }
            }
          }
          else
          {
            OPMDestroyProtectedOutput(*v27);
          }
          ++v27;
          --v9;
        }
        while ( v9 );
        v10 = v40;
      }
      GreDeleteFastMutex(v10);
    }
    WdLogSingleEntry1(5LL, PhysicalMonitorWrap);
    WdLogGlobalForLineNumber = 26619;
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v41);
    return (unsigned int)PhysicalMonitorWrap;
  }
  GreDeleteFastMutex(v10);
  WdLogSingleEntry0(5LL);
  WdLogGlobalForLineNumber = 26625;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}

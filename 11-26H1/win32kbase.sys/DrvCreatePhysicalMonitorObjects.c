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
  __int64 (*v28)(void); // rax
  int v29; // eax
  unsigned __int64 v30; // r12
  void (__fastcall *v31)(unsigned __int64); // rax
  struct tagGRAPHICS_DEVICE *v32; // [rsp+30h] [rbp-88h] BYREF
  int v33; // [rsp+38h] [rbp-80h]
  unsigned int v34[4]; // [rsp+40h] [rbp-78h] BYREF
  int v35; // [rsp+50h] [rbp-68h]
  int v36; // [rsp+58h] [rbp-60h]
  int v37; // [rsp+5Ch] [rbp-5Ch]
  char *v38; // [rsp+60h] [rbp-58h]
  _BYTE v39[8]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v40; // [rsp+70h] [rbp-48h]
  PVOID P; // [rsp+78h] [rbp-40h]
  struct _LUID v42; // [rsp+80h] [rbp-38h] BYREF
  char *v43; // [rsp+88h] [rbp-30h]

  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, a5);
  WdLogGlobalForLineNumber = 26441;
  v9 = 0LL;
  v33 = 0;
  v10 = 0LL;
  v38 = 0LL;
  v32 = 0LL;
  DeviceFromNameAndValidateDevice = DrvGetDeviceFromNameAndValidateDevice(a1, a2, &v32);
  PhysicalMonitorWrap = DeviceFromNameAndValidateDevice;
  if ( DeviceFromNameAndValidateDevice < 0 )
  {
    WdLogSingleEntry1(5LL, DeviceFromNameAndValidateDevice);
    WdLogGlobalForLineNumber = 26451;
    return (unsigned int)PhysicalMonitorWrap;
  }
  v40 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v39, v32);
  v13 = 0;
  for ( i = 0; i < v40; ++i )
  {
    *(_OWORD *)v34 = 0LL;
    v35 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v39, i, (struct tagVIDEO_MONITOR_DEVICE *)v34);
    v15 = v13 + 1;
    if ( (v34[0] & 1) == 0 )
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
      v38 = v10;
      v43 = v10;
      if ( !v10 )
      {
        PhysicalMonitorWrap = -1073741801;
        goto LABEL_48;
      }
      v19 = 0;
      v20 = 0LL;
      while ( 1 )
      {
        if ( v19 >= v40 )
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
              v37 = -1071774234;
            }
            else
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v36 = j;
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
        *(_OWORD *)v34 = 0LL;
        v35 = 0;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v39, v19, (struct tagVIDEO_MONITOR_DEVICE *)v34);
        v42 = *(struct _LUID *)&v34[2];
        if ( (v34[0] & 1) != 0 )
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
            v26 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1024LL);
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
            PhysicalMonitorWrap = CreatePhysicalMonitorWrap((__int64)&v42, v34[1], (__int64)&v10[8 * v20]);
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_48;
            }
LABEL_25:
            v20 = (unsigned int)(v20 + 1);
            v9 = (unsigned int)(v9 + 1);
            v33 = v9;
            goto LABEL_26;
          }
          LODWORD(v32) = 0;
          SessionState = W32GetSessionState(0LL);
          v22 = COPM::CreateProtectedOutput(
                  *(void ***)(*(_QWORD *)(SessionState + 88) + 3728LL),
                  a4,
                  &v42,
                  v34[1],
                  (void **)&v10[8 * v20],
                  (int *)&v32);
          PhysicalMonitorWrap = 0;
          if ( v22 < 0 )
          {
            PhysicalMonitorWrap = v22;
          }
          if ( PhysicalMonitorWrap < 0 )
          {
            goto LABEL_48;
          }
          if ( !(_DWORD)v32 )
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
              v28 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1040LL);
              v29 = v28 ? v28() : -1073741637;
              if ( v29 >= 0 )
              {
                v30 = *v27;
                v31 = *(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1048LL);
                if ( v31 )
                {
                  v31(v30);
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
        v10 = v38;
      }
      GreDeleteFastMutex(v10);
    }
    WdLogSingleEntry1(5LL, PhysicalMonitorWrap);
    WdLogGlobalForLineNumber = 26619;
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v39);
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

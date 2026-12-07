/*
 * XREFs of DxgpAcquireExclusiveEngineAccessImpl
 * Callers:
 *     NtDxgkAcquireExclusiveEngineAccess
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall DxgpAcquireExclusiveEngineAccessImpl(unsigned int *a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v4; // r15
  struct DXGPROCESS *v5; // r13
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned int v10; // edx
  struct DXGADAPTER *v11; // rbx
  int v12; // eax
  int v13; // eax
  struct DXGPROCESS *Process; // rax
  __int64 v15; // r14
  int v16; // eax
  struct DXGGLOBAL *v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  char v20; // al
  struct DXGGLOBAL *Global; // rax
  int v22; // eax
  __int64 v23; // rbx
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  DXGADAPTER *v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  char v30; // [rsp+5Ch] [rbp-A4h]
  __int16 v31; // [rsp+5Dh] [rbp-A3h]
  char v32; // [rsp+5Fh] [rbp-A1h]
  DXGADAPTER *v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v34; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  __int16 v39; // [rsp+9Ch] [rbp-64h]
  char v40; // [rsp+9Eh] [rbp-62h]
  _BYTE v41[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  int v44; // [rsp+E8h] [rbp-18h]
  __int16 v45; // [rsp+ECh] [rbp-14h]
  char v46; // [rsp+EEh] [rbp-12h]
  _BYTE v47[144]; // [rsp+160h] [rbp+60h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  v4 = 0LL;
  v5 = 0LL;
  if ( !Current )
  {
    v6 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 5871;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  if ( (*((_DWORD *)Current + 102) & 0x4000) == 0 && !g_SkipIddHostExclusiveAccessCheck )
  {
    v6 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 5880;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Only indirect display host process is permitted to grant exclusive engine access, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  v9 = (int)a1[1];
  if ( (unsigned int)v9 > 9 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 5891;
    goto LABEL_45;
  }
  if ( (unsigned int)v9 <= 1 || (_DWORD)v9 == 6 )
  {
    v6 = -1073741790;
    WdLogSingleEntry1(2LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 5909;
LABEL_45:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid engine type %d specified.",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  v10 = *a1;
  if ( *a1 )
  {
    v34 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v28, v10, Current, &v34, 1);
    v11 = v34;
    v33[0] = 0LL;
    if ( v34 )
    {
      if ( (unsigned int)Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline()
        && (*((_DWORD *)v11 + 111) & 0x100) != 0 )
      {
        ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)v11 + 404), v33, 0LL);
        v11 = v33[0];
      }
      v4 = v11;
      if ( *((_QWORD *)v11 + 405) )
      {
        if ( *((_BYTE *)v11 + 209) )
        {
          v6 = -1073741823;
          WdLogSingleEntry2(2LL, *a1, -1073741823LL);
          WdLogGlobalForLineNumber = 5950;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"hAdapter (0x%x) is paravirtualized, returning 0x%x",
            *a1,
            -1073741823LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v12 = *((_DWORD *)v11 + 111);
          if ( (v12 & 4) != 0 || (v12 & 0x10) != 0 )
          {
            v6 = -1073741823;
            WdLogSingleEntry2(2LL, *a1, -1073741823LL);
            WdLogGlobalForLineNumber = 5959;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"hAdapter (0x%x) is a software or WARP adapter, returning 0x%x",
              *a1,
              -1073741823LL,
              0LL,
              0LL,
              0LL);
          }
          else if ( *((_QWORD *)a1 + 1) )
          {
            v36 = *((_QWORD *)a1 + 1);
            v37 = 0LL;
            v38 = 4096;
            v39 = 0;
            v40 = 0;
            v6 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v35, 0);
            if ( v6 >= 0 )
            {
              Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v35);
              v15 = *((_QWORD *)v11 + 405);
              v5 = Process;
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 24), 0);
              *(_QWORD *)(v15 + 32) = KeGetCurrentThread();
              COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v47, v11, 0LL);
              v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v47, 0LL);
              v6 = v16;
              if ( v16 >= 0 )
              {
                v6 = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
                       *((ADAPTER_RENDER **)v11 + 405),
                       v5,
                       (enum DXGK_ENGINE_TYPE)a1[1],
                       a1[4] & 1);
              }
              else
              {
                WdLogSingleEntry2(3LL, (__int64)v11, v16);
                WdLogGlobalForLineNumber = 6006;
              }
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
              *(_QWORD *)(v15 + 32) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 24), 0);
              KeLeaveCriticalRegion();
            }
            else
            {
              WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 1));
              WdLogGlobalForLineNumber = 5992;
            }
            DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v35);
          }
          else
          {
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v41, v11, 0LL);
            v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v41, 0LL);
            v6 = v13;
            if ( v13 >= 0 )
            {
              v6 = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
                     *((ADAPTER_RENDER **)v11 + 405),
                     0LL,
                     (enum DXGK_ENGINE_TYPE)a1[1],
                     0);
            }
            else
            {
              WdLogSingleEntry2(3LL, (__int64)v11, v13);
              WdLogGlobalForLineNumber = 5974;
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
          }
        }
      }
      else
      {
        v6 = -1073741823;
        WdLogSingleEntry2(2LL, *a1, -1073741823LL);
        WdLogGlobalForLineNumber = 5942;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"hAdapter (0x%x) is not a render adapter, returning 0x%x",
          *a1,
          -1073741823LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v6 = -1073741811;
      WdLogSingleEntry2(2LL, *a1, -1073741811LL);
      WdLogGlobalForLineNumber = 5923;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hAdapter (0x%x) specified, returning 0x%x",
        *a1,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER_REFERENCE::Assign(v33, 0LL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v28);
  }
  else if ( *((_QWORD *)a1 + 1) )
  {
    v42 = *((_QWORD *)a1 + 1);
    v43 = 0LL;
    v44 = 512;
    v45 = 0;
    v46 = 0;
    v6 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v41, 0);
    if ( v6 >= 0 )
    {
      v31 = 0;
      v32 = 0;
      v29 = 0;
      v30 = 0;
      v5 = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v41);
      v28 = v5;
      v20 = a1[4] & 1;
      v29 = v9;
      v30 = v20;
      Global = DXGGLOBAL::GetGlobal();
      v22 = DXGGLOBAL::IterateAdaptersWithCallback(
              (__int64)Global,
              (__int64 (__fastcall *)(_QWORD *, __int64))ADAPTER_RENDER::AcquireEngineAccessAdapterCallback,
              (__int64)&v28,
              2);
      v6 = v22;
      if ( v22 < 0 )
      {
        v23 = v22;
        WdLogSingleEntry1(2LL, v22);
        WdLogGlobalForLineNumber = 6064;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to iterate adapters: 0x%x",
          v23,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 1));
      WdLogGlobalForLineNumber = 6048;
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v41);
  }
  else
  {
    v28 = 0LL;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v29 = v9;
    v17 = DXGGLOBAL::GetGlobal();
    v18 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v17,
            (__int64 (__fastcall *)(_QWORD *, __int64))ADAPTER_RENDER::AcquireEngineAccessAdapterCallback,
            (__int64)&v28,
            2);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = v18;
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 6033;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate adapters: 0x%x",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v27) = v6;
    LODWORD(v26) = a1[4];
    LODWORD(v25) = a1[1];
    McTemplateK0ppqqq_EtwWriteTransfer(v7, &EventAcquireExclusiveEngineAccess, v8, v4, v5, v25, v26, v27);
  }
  return (unsigned int)v6;
}

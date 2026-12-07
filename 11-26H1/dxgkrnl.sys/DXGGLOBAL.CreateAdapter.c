/*
 * XREFs of ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkAddAdapter
 * Callees:
 *     ??0DXGADAPTER@@QEAA@PEAVDXGGLOBAL@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?FinalizeInitialization@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?MakeAdapterActive@DXGADAPTER@@QEAAXXZ
 *     ?NotifyVailAdapter@DXGVAILOBJECT@@SAXH@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DpiEnableSharedGraphicsPowerInterface
 *     DpiReportAdapter
 *     DxgkDetermineAffectedSession
 *     DxgkLogInternalTriageEvent
 *     DxgkSetStartPnPTransitionSessionized
 *     DxgkStartPnPTransition
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::CreateAdapter(
        DXGGLOBAL *this,
        PDEVICE_OBJECT DeviceObject,
        struct DXGADAPTER **a3,
        char *a4,
        struct _DXGK_ADAPTER_CAPS *a5,
        struct _GUID *a6)
{
  char *v10; // rax
  DXGADAPTER *v11; // rax
  __int64 v12; // rbx
  int v13; // esi
  int *AdapterType; // rax
  __int64 v15; // rcx
  int v16; // r11d
  unsigned int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rcx
  struct _LUID *v20; // rdx
  ADAPTER_RENDER *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  char IsAdapterSessionized; // r14
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r10
  __int64 result; // rax
  __int64 *v28; // rax
  DXGGLOBAL **v29; // rcx
  int v30; // ecx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v32; // rax
  int v33; // [rsp+C0h] [rbp-C0h]
  int v34; // [rsp+D8h] [rbp-A8h]
  unsigned __int8 v35[4]; // [rsp+100h] [rbp-80h] BYREF
  unsigned int v36; // [rsp+104h] [rbp-7Ch] BYREF
  unsigned __int64 v37; // [rsp+108h] [rbp-78h] BYREF
  _BYTE v38[96]; // [rsp+110h] [rbp-70h] BYREF

  v10 = (char *)operator new(0x1490uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v10 )
  {
    v11 = DXGADAPTER::DXGADAPTER(v10, this);
    v12 = (__int64)v11;
    if ( v11 )
    {
      v13 = DXGADAPTER::Initialize(v11, DeviceObject, a5);
      if ( v13 >= 0 )
      {
        if ( bTracingEnabled )
        {
          AdapterType = DXGADAPTER::GetAdapterType((DXGADAPTER *)v12, (int *)&v36);
          v15 = *(_QWORD *)(v12 + 3232);
          if ( v15 )
          {
            v16 = *(_DWORD *)(v15 + 96);
          }
          else
          {
            LOBYTE(v16) = 0;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
          {
            v17 = *(_DWORD *)(v12 + 2564);
            v18 = v17 >> 17;
            LOBYTE(v18) = v18 & 7;
            v19 = v17 >> 10;
            LOBYTE(v19) = v19 & 0xF;
            McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
              v19,
              &EventCreateAdapter,
              v18,
              (__int64)DeviceObject,
              v12,
              v16,
              *(_QWORD *)(v12 + 2512),
              *(_DWORD *)(v12 + 2520),
              *(_QWORD *)(v12 + 2528),
              *(_DWORD *)(v12 + 2536),
              *(_DWORD *)(v12 + 2540),
              *(_DWORD *)(v12 + 2548),
              *(_DWORD *)(v12 + 2552),
              *(_DWORD *)(v12 + 2556),
              *(_DWORD *)(v12 + 2568),
              *(_DWORD *)(v12 + 2544),
              *(_DWORD *)(v12 + 2560),
              v17,
              v19,
              (v17 >> 14) & 7,
              v18,
              (v17 & 0x80000000) != 0,
              *(_DWORD *)(v12 + 2572),
              *(_DWORD *)(v12 + 2576),
              v33,
              *(_DWORD *)(v12 + 2584),
              *(_DWORD *)(v12 + 2588),
              v34,
              *(_DWORD *)(v12 + 3480),
              *AdapterType,
              *(_QWORD *)(v12 + 288),
              *(_QWORD *)(v12 + 4884));
          }
        }
        DpiReportAdapter((__int64)DeviceObject, v12);
        if ( *(_QWORD *)(v12 + 3240) )
        {
          DXGADAPTER::ReportNodeMetadata((DXGADAPTER *)v12);
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 38243, 0);
          *((_QWORD *)this + 38244) = KeGetCurrentThread();
          if ( *((_DWORD *)this + 76493) )
          {
            DXGADAPTER::MakeAdapterActive((DXGADAPTER *)v12);
          }
          *((_QWORD *)this + 38244) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)this + 38243, 0);
          KeLeaveCriticalRegion();
        }
        v13 = 0;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 216) + 64LL) + 4032LL) = v12;
        v21 = *(ADAPTER_RENDER **)(v12 + 3240);
        if ( v21 && (v13 = ADAPTER_RENDER::FinalizeInitialization(v21), v13 < 0) )
        {
          WdLogSingleEntry1(3LL, -1073741801LL);
          v23 = *(_QWORD *)(v12 + 216);
          WdLogGlobalForLineNumber = 2808;
          *(_QWORD *)(*(_QWORD *)(v23 + 64) + 4032LL) = 0LL;
        }
        else
        {
          *(_BYTE *)(v12 + 213) = 1;
          v37 = 0LL;
          IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v12, v20, &v36, &v37);
          v25 = DxgkDetermineAffectedSession(
                  IsAdapterSessionized,
                  *(_QWORD *)(v12 + 3240) != 0LL,
                  *(_QWORD *)(v12 + 3232) != 0LL,
                  0,
                  v37);
          v37 = v26;
          if ( DxgkStartPnPTransition(a6, a4, v25, &v37) )
          {
            *(_QWORD *)(v12 + 248) = v37;
            *(_BYTE *)(v12 + 4920) = 1;
            DxgkSetStartPnPTransitionSessionized(a4, IsAdapterSessionized);
            if ( *(_QWORD *)(v12 + 3240) && (*(_DWORD *)(v12 + 444) & 0x4000) == 0 )
            {
              DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                (DXGADAPTERSTOPRESETLOCKSHARED *)v38,
                (struct DXGADAPTER *)v12,
                1);
              if ( *(_DWORD *)(v12 + 200) == 1 )
              {
                if ( *((_DWORD *)this + 76218) != 10 || (*((_DWORD *)this + 76221) & 1) != 0 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 3240) + 736LL) + 8LL)
                                                         + 976LL))(
                    *(_QWORD *)(*(_QWORD *)(v12 + 3240) + 744LL),
                    *((_DWORD *)this + 76221) & 1);
                }
                if ( *(_QWORD *)((char *)this + 304876) != 0x1E00000032LL )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 3240)
                                                                                         + 760LL)
                                                                             + 8LL)
                                                                 + 1120LL))(
                    *(_QWORD *)(*(_QWORD *)(v12 + 3240) + 768LL),
                    *((unsigned int *)this + 76219),
                    *((unsigned int *)this + 76220));
                }
              }
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
            }
            DXGADAPTERLISTLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 680));
            DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 760));
            v28 = (__int64 *)((char *)this + 808);
            v29 = (DXGGLOBAL **)*((_QWORD *)this + 101);
            if ( v29[1] != (DXGGLOBAL *)((char *)this + 808) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v12 = v29;
            *(_QWORD *)(v12 + 8) = v28;
            v29[1] = (DXGGLOBAL *)v12;
            *v28 = v12;
            if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage((DXGGLOBAL *)v29, (struct DXGADAPTER *)v12) )
            {
              v30 = *((_DWORD *)this + 76320);
              *((_DWORD *)this + 76320) = v30 + 1;
              if ( v30 == 1 )
              {
                Global = DXGGLOBAL::GetGlobal();
                DXGGLOBAL::RecordFeatureUsage((__int64)Global, 6, 1);
              }
              if ( *(_BYTE *)(v12 + 3060) )
              {
                ++*((_DWORD *)this + 76316);
              }
              else if ( *(_BYTE *)(v12 + 3055) )
              {
                ++*((_DWORD *)this + 76317);
              }
              if ( *((_DWORD *)this + 76317) && *((_DWORD *)this + 76316) )
              {
                v32 = DXGGLOBAL::GetGlobal();
                DXGGLOBAL::RecordFeatureUsage((__int64)v32, 9, 1);
              }
            }
            DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 760));
            DXGADAPTERLISTLOCK::ReleaseExclusive((DXGGLOBAL *)((char *)this + 680));
            if ( *(_BYTE *)(v12 + 209) )
            {
              if ( !*((_QWORD *)this + 125) && (*(_DWORD *)(v12 + 3088) & 8) == 0 )
              {
                DXGGLOBAL::SetVirtualRenderAdapter(this, (struct DXGADAPTER *)v12);
                if ( *(_BYTE *)(v12 + 211) )
                {
                  DXGVAILOBJECT::NotifyVailAdapter(1);
                }
              }
            }
            else
            {
              DpiEnableSharedGraphicsPowerInterface(*(_QWORD *)(v12 + 216));
            }
            if ( (*(_BYTE *)(v12 + 3184) & 1) != 0 )
            {
              v35[0] = 0;
              DxgkCheckAndUpdatePairingForNewAdapter((struct DXGADAPTER *)v12, v35);
              *((_BYTE *)a5 + 1) = *((_BYTE *)a5 + 1) & 0xBF | ((v35[0] & 1) << 6);
            }
            *a3 = (struct DXGADAPTER *)v12;
            return (unsigned int)v13;
          }
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2831;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to start PnP transition on the affected sessions, returning 0x%I64x",
            -1073741801LL,
            0LL,
            0LL,
            0LL,
            0LL);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 216) + 64LL) + 4032LL) = 0LL;
        }
        DXGADAPTER::Destroy((DXGADAPTER *)v12, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a6, v22);
      }
      DXGADAPTER::`scalar deleting destructor'((DXGADAPTER *)v12);
      return (unsigned int)v13;
    }
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 2762;
  return result;
}

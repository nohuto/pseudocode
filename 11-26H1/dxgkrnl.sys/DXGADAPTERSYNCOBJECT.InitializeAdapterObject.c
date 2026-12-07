/*
 * XREFs of ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 * Callers:
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAEI@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?DdiCreateCpuEvent@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATECPUEVENT@@@Z
 *     ?DdiCreateNativeFence@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATENATIVEFENCE@@@Z
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetInitialFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N11_K1PEAVVIDMM_DEVICE@@@Z
 *     ?VidMmMapPagingProcessGpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@IPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGADAPTERSYNCOBJECT::InitializeAdapterObject(
        DXGADAPTERSYNCOBJECT *this,
        struct DXGSYNCOBJECT *a2,
        struct VIDMM_DEVICE **a3,
        struct DXGPAGINGQUEUE *a4,
        unsigned __int8 *a5,
        unsigned int a6,
        bool a7,
        bool a8)
{
  int v12; // ecx
  bool v13; // r14
  unsigned int v14; // r11d
  char *v15; // rax
  char *v16; // r10
  char *v17; // rcx
  __int64 v18; // r12
  struct VIDMM_DEVICE *v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r14
  int v23; // r14d
  __int64 v24; // rbx
  DXGFASTMUTEX *v25; // r14
  __int64 *v26; // rbx
  __int64 v27; // rax
  char v28; // al
  __int64 result; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  struct DXGSYNCOBJECT **v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // r8
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  ADAPTER_RENDER *v46; // rcx
  int NativeFence; // eax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  struct VIDMM_DEVICE *v53; // rbx
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v54; // rax
  __int64 v55; // r8
  ADAPTER_RENDER *v56; // rcx
  int CpuEvent; // eax
  int v58; // ecx
  bool v59; // [rsp+28h] [rbp-D8h]
  char *v60; // [rsp+70h] [rbp-90h]
  struct VIDMM_MONITORED_FENCE_STORAGE *v61; // [rsp+78h] [rbp-88h]
  __int128 v62; // [rsp+80h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-70h]
  _QWORD v64[10]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v65[9]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v66[14]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1915;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_pVidSchSyncObject", 1915LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)a2 + 107) & 2) != 0 )
  {
    goto LABEL_20;
  }
  v60 = 0LL;
  memset(v64, 0, sizeof(v64));
  memset(v66, 0, sizeof(v66));
  v12 = *((_DWORD *)a2 + 105);
  v13 = (*((_DWORD *)a2 + 106) & 4) != 0;
  if ( ((v12 - 5) & 0xFFFFFFFD) == 0 || (v61 = 0LL, v12 == 6) )
  {
    CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(a2);
    v14 = a6;
    *((_DWORD *)this + 36) = a6;
    v61 = CurrentValueStorage;
    *((_QWORD *)this + 17) = CurrentValueStorage;
  }
  else
  {
    v14 = a6;
  }
  if ( *((_DWORD *)a2 + 105) == 7 )
  {
    if ( a8 )
    {
      *((_BYTE *)this + 148) = 1;
      HIDWORD(v64[0]) = *((_DWORD *)a2 + 106);
      LODWORD(v64[0]) = 5;
      v64[1] = DXGSYNCOBJECT::GetInitialFenceValue(a2);
      v15 = (char *)v64;
      goto LABEL_10;
    }
    *((_BYTE *)this + 96) |= 1u;
    v18 = (__int64)a2 + 316;
    *((_DWORD *)this + 25) = 2;
    v39 = *((_DWORD *)a2 + 79);
    *((_DWORD *)this + 27) |= 0x20u;
    *((_DWORD *)this + 26) = v39;
    if ( g_Feature_FenceStorageUsingVidMmAlloc )
    {
      *((_DWORD *)this + 27) |= 8u;
      *((_BYTE *)this + 96) |= 4u;
    }
    result = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
               *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
               (DXGADAPTERSYNCOBJECT *)((char *)this + 56),
               v14,
               *((_DWORD *)a2 + 106) & 1,
               (*((_DWORD *)a2 + 107) & 0x20) != 0,
               v59,
               (unsigned int)-!v13,
               1,
               a3[99]);
    if ( (int)result >= 0 )
    {
      v17 = (char *)a2 + 304;
      if ( a4 )
      {
        v40 = *((_QWORD *)a4 + 4);
      }
      else
      {
        v40 = 0LL;
      }
      *((_QWORD *)this + 10) = v40;
      goto LABEL_40;
    }
  }
  else
  {
    if ( !a7 )
    {
      v15 = (char *)a2 + 224;
LABEL_10:
      v16 = 0LL;
      v60 = v15;
      v17 = 0LL;
      v18 = 12LL;
      goto LABEL_11;
    }
    *((_BYTE *)this + 96) |= 1u;
    *((_DWORD *)this + 27) |= 0x20u;
    v33 = *((_QWORD *)this + 2);
    *(_QWORD *)((char *)this + 100) = 2LL;
    *((_BYTE *)this + 149) = 1;
    result = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
               *(VIDMM_EXPORT **)(v33 + 760),
               (DXGADAPTERSYNCOBJECT *)((char *)this + 56),
               v14,
               *((_DWORD *)a2 + 106) & 1,
               (*((_DWORD *)a2 + 107) & 0x20) != 0,
               v59,
               (unsigned int)-!v13,
               1,
               a3[99]);
    if ( (int)result >= 0 )
    {
      if ( a4 )
      {
        v34 = *((_QWORD *)a4 + 4);
      }
      else
      {
        v34 = 0LL;
      }
      *((_QWORD *)this + 10) = v34;
      LODWORD(v66[2]) = *((_DWORD *)a2 + 106);
      v66[0] = DXGSYNCOBJECT::GetInitialFenceValue(a2);
      v17 = (char *)v66;
      v18 = (__int64)&v66[1] + 4;
LABEL_40:
      v16 = (char *)this + 56;
LABEL_11:
      if ( a3 )
      {
        v19 = a3[99];
      }
      else
      {
        v19 = 0LL;
      }
      if ( (*((_DWORD *)a2 + 106) & 4) != 0 )
      {
        v20 = *((_QWORD *)a2 + 57);
      }
      else
      {
        v20 = 0LL;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, struct DXGSYNCOBJECT *, char *, _QWORD, __int64, _QWORD, unsigned int, char *, struct VIDMM_MONITORED_FENCE_STORAGE *, char *, char *, struct VIDMM_DEVICE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 632LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 744LL),
              a2,
              v60,
              *((unsigned int *)a2 + 104),
              v20,
              0LL,
              a6,
              (char *)this + 32,
              v61,
              v17,
              v16,
              v19);
      LODWORD(v22) = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a2, v21);
        WdLogGlobalForLineNumber = 2072;
      }
      else
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305976)
          || (*((_DWORD *)a2 + 105) != 7 || *((_BYTE *)this + 148)) && !*((_BYTE *)this + 149) )
        {
          goto LABEL_19;
        }
        v31 = *((_QWORD *)this + 2);
        if ( *(_BYTE *)(*(_QWORD *)(v31 + 16) + 5196LL) )
        {
          v32 = VIDMM_EXPORT::VidMmMapPagingProcessGpuVA(
                  *(VIDMM_EXPORT **)(v31 + 760),
                  *(struct VIDMM_GLOBAL **)(v31 + 768),
                  v61,
                  a6,
                  (unsigned __int64 *)this + 15);
          LODWORD(v22) = v32;
          if ( v32 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a2, v32);
            WdLogGlobalForLineNumber = 2094;
            return (unsigned int)v22;
          }
          v41 = VIDMM_EXPORT::VidMmMapPagingProcessGpuVA(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  (DXGADAPTERSYNCOBJECT *)((char *)this + 56),
                  a6,
                  (unsigned __int64 *)this + 16);
          LODWORD(v22) = v41;
          if ( v41 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a2, v41);
            WdLogGlobalForLineNumber = 2108;
            return (unsigned int)v22;
          }
        }
        memset(v65, 0, 0x88uLL);
        *(_QWORD *)&v65[0] = *((_QWORD *)this + 4);
        DWORD2(v65[0]) = *(_DWORD *)v18;
        if ( a5 )
        {
          v43 = *((_OWORD *)a5 + 1);
          v65[2] = *(_OWORD *)a5;
          v44 = *((_OWORD *)a5 + 2);
          v65[3] = v43;
          v45 = *((_OWORD *)a5 + 3);
          v65[4] = v44;
          v65[5] = v45;
        }
        v46 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
        v65[1] = *(_OWORD *)((char *)this + 120);
        NativeFence = ADAPTER_RENDER::DdiCreateNativeFence(v46, (struct _DXGKARG_CREATENATIVEFENCE *)v65, v42);
        v22 = NativeFence;
        if ( NativeFence >= 0 )
        {
          v48 = *((_QWORD *)this + 2);
          v49 = *((_QWORD *)this + 4);
          *((_QWORD *)this + 6) = *(_QWORD *)&v65[0];
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v48 + 736) + 8LL) + 1152LL))(v49);
          if ( a5 )
          {
            v50 = v65[3];
            *(_OWORD *)a5 = v65[2];
            v51 = v65[4];
            *((_OWORD *)a5 + 1) = v50;
            v52 = v65[5];
            *((_OWORD *)a5 + 2) = v51;
            *((_OWORD *)a5 + 3) = v52;
          }
LABEL_19:
          v23 = *((_DWORD *)a2 + 106);
          if ( (v23 & 0x100) != 0 && a3 )
          {
            v53 = a3[5];
            if ( (*((_DWORD *)v53 + 102) & 0x100) != 0 )
            {
              v54 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)*((_QWORD *)a2 + 29);
              *((_QWORD *)this + 5) = v54;
            }
            else
            {
              v54 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)operator new(0x28uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
              *((_QWORD *)this + 5) = v54;
              if ( !v54 )
              {
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 2155;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262145LL,
                  0xFFFFFFFFLL,
                  L"Failed to allocate memory for m_pKmdSignalCpuEvent",
                  2155LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                return 3221225495LL;
              }
            }
            DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v54);
            v62 = 0LL;
            v63 = 0LL;
            if ( (v23 & 0x200) == 0 )
            {
              v56 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
              *((_QWORD *)&v62 + 1) = *((_QWORD *)this + 5);
              *(_QWORD *)&v62 = a3[77];
              CpuEvent = ADAPTER_RENDER::DdiCreateCpuEvent(v56, (struct _DXGKARG_CREATECPUEVENT *)&v62, v55);
              LODWORD(v22) = CpuEvent;
              if ( CpuEvent < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a2, CpuEvent);
                WdLogGlobalForLineNumber = 2178;
                return (unsigned int)v22;
              }
            }
            v58 = *((_DWORD *)v53 + 102);
            if ( (v58 & 0x100) == 0 )
            {
              if ( (*((_DWORD *)a2 + 107) & 0x40) != 0 )
              {
                v35 = *((_QWORD *)a2 + 11);
              }
              else
              {
                v35 = 0LL;
              }
              *(_QWORD *)(*((_QWORD *)this + 5) + 8LL) = v35;
              **((_QWORD **)this + 5) = 0LL;
              goto LABEL_44;
            }
            if ( (v58 & 0x100) != 0 )
            {
              v37 = *(_QWORD *)(*((_QWORD *)v53 + 74) + 592LL);
            }
            else
            {
              if ( (v58 & 0x80u) == 0 )
              {
                v38 = 0LL;
                goto LABEL_52;
              }
              v37 = *((_QWORD *)v53 + 74);
            }
            v38 = v37 + 160;
LABEL_52:
            **((_QWORD **)this + 5) = v38;
LABEL_44:
            *(_QWORD *)(*((_QWORD *)this + 5) + 32LL) = *((_QWORD *)&v63 + 1);
            *(_QWORD *)(*((_QWORD *)this + 5) + 24LL) = a2;
          }
LABEL_20:
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL));
          v24 = *((_QWORD *)this + 2);
          v25 = (DXGFASTMUTEX *)(v24 + 192);
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v24 + 192));
          v26 = (__int64 *)(v24 + 240);
          v27 = *v26;
          if ( *(__int64 **)(*v26 + 8) == v26 )
          {
            *(_QWORD *)this = v27;
            *((_QWORD *)this + 1) = v26;
            *(_QWORD *)(v27 + 8) = this;
            *v26 = (__int64)this;
            DXGFASTMUTEX::Release(v25);
            *((_BYTE *)this + 24) = 1;
            *((_BYTE *)this + 26) = (*((_DWORD *)a2 + 106) & 4) != 0;
            if ( (*((_DWORD *)a2 + 106) & 1) != 0 || (v28 = 0, (*((_DWORD *)a2 + 107) & 0x20) != 0) )
            {
              v28 = 1;
            }
            *((_BYTE *)this + 27) = v28;
            if ( (*((_DWORD *)a2 + 106) & 4) == 0 )
            {
              return 0LL;
            }
            v36 = (struct DXGSYNCOBJECT **)*((_QWORD *)a2 + 56);
            if ( *v36 == (struct DXGSYNCOBJECT *)((char *)a2 + 440) )
            {
              *((_QWORD *)this + 20) = v36;
              *((_QWORD *)this + 19) = (char *)a2 + 440;
              *v36 = (DXGADAPTERSYNCOBJECT *)((char *)this + 152);
              *((_QWORD *)a2 + 56) = (char *)this + 152;
              return 0LL;
            }
          }
          __fastfail(3u);
        }
        WdLogSingleEntry2(2LL, (__int64)a3, NativeFence);
        WdLogGlobalForLineNumber = 2128;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICE: 0x%I64x | DdiCreateNativeFence failed with Status = 0x%I64x",
          (__int64)a3,
          v22,
          0LL,
          0LL,
          0LL);
      }
      return (unsigned int)v22;
    }
  }
  return result;
}

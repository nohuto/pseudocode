/*
 * XREFs of ?AcquireMultiPlaneOverlay3FlipFences@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@IPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGSYNCOBJECTLOCK@@PEAVDXGSYNCOBJECTMUTEX@@3@Z
 * Callers:
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::AcquireMultiPlaneOverlay3FlipFences(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        int a3,
        struct VIDSCH_SUBMIT_DATA_BASE *a4,
        struct DXGSYNCOBJECTLOCK *a5,
        struct DXGSYNCOBJECTMUTEX *a6,
        struct DXGSYNCOBJECTMUTEX *a7)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v7; // rbp
  int v8; // r14d
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v9; // rsi
  __int64 v10; // rbx
  char v11; // r8
  unsigned int i; // r12d
  __int64 v13; // rcx
  __int64 v15; // r15
  D3DKMT_MULTIPLANE_OVERLAY3 *v16; // rsi
  __int64 LayerIndex; // r13
  int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  __int64 Value; // rdx
  struct DXGPROCESS *Current; // rax
  unsigned int v24; // ebx
  struct DXGPROCESS *v25; // r14
  unsigned __int64 *v26; // r15
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rbp
  unsigned int v30; // ecx
  int v31; // ecx
  __int64 v32; // rbp
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  struct DXGPROCESS *v34; // rax
  unsigned int v35; // ebp
  struct DXGPROCESS *v36; // rbx
  unsigned __int64 *v37; // r14
  unsigned int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // ecx
  __int64 v43; // rbp
  struct _VIDSCH_SYNC_OBJECT *v44; // rax
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 v47; // [rsp+20h] [rbp-F8h]
  __int64 v48; // [rsp+20h] [rbp-F8h]
  __int64 v49; // [rsp+20h] [rbp-F8h]
  __int64 v50; // [rsp+20h] [rbp-F8h]
  __int64 v54; // [rsp+68h] [rbp-B0h]
  _DWORD v56[16]; // [rsp+90h] [rbp-88h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3161LL) )
  {
    if ( *((_BYTE *)a5 + 8) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5, 0LL, 0LL);
      WdLogGlobalForLineNumber = 3119;
    }
    v10 = *(_QWORD *)a5;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 608), 1u);
    v11 = 0;
    *((_BYTE *)a5 + 8) = 1;
    for ( i = 0; i < v9->PresentPlaneCount; ++i )
    {
      v15 = i;
      v16 = v9->ppPresentPlanes[i];
      LayerIndex = v16->LayerIndex;
      v18 = 1 << v16->LayerIndex;
      if ( (v8 & v18) != 0 )
      {
        v19 = (((v8 & (unsigned int)(v18 - 1)) >> 1) & 0x55555555) + (v8 & (v18 - 1) & 0x55555555);
        v20 = (unsigned __int16)((unsigned __int8)((((v19 & 0x33) + ((v19 >> 2) & 0x33)) & 0xF)
                                                 + ((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) >> 4) & 0xF))
                               + (unsigned __int8)((unsigned __int16)((((v19 & 0x3333) + ((v19 >> 2) & 0x3333)) & 0xF0F)
                                                                    + ((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) >> 4) & 0xF0F)) >> 8))
            + (((((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) & 0xF0F0F0F)
                + ((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) >> 4) & 0xF0F0F0F)) & 0xFF00FF)
              + ((((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) & 0xF0F0F0F)
                 + ((((v19 & 0x33333333) + ((v19 >> 2) & 0x33333333)) >> 4) & 0xF0F0F0F)) >> 8) & 0xFF00FF)) >> 16);
      }
      else
      {
        v20 = -1;
      }
      v21 = v16[1].LayerIndex;
      v54 = v20 * ((8 * *((_DWORD *)v7 + 152) + 231) & 0xFFFFFFF8);
      if ( (_DWORD)v21 )
      {
        for ( j = 0LL; (unsigned int)j < i; j = (unsigned int)(j + 1) )
        {
          if ( (_DWORD)v21 == v56[(unsigned int)j] )
          {
            WdLogSingleEntry2(2LL, v21, -1073741811LL);
            v47 = v16[1].LayerIndex;
            WdLogGlobalForLineNumber = 1559;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Duplicate hFlipToFence (0x%I64x). FlipToFence must be different for every plane, returning 0x%I64x",
              v47,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
        }
        v56[i] = v21;
        Current = DXGPROCESS::GetCurrent(j, v21);
        v24 = v16[1].LayerIndex;
        v25 = Current;
        v26 = (unsigned __int64 *)((char *)Current + 248);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
        v27 = (v24 >> 6) & 0xFFFFFF;
        if ( v27 < *((_DWORD *)v25 + 74)
          && (v28 = *((_QWORD *)v25 + 35),
              v29 = 2LL * v27,
              v30 = *(_DWORD *)(v28 + 16LL * v27 + 8),
              v24 >> 30 == ((v30 >> 5) & 3))
          && (v30 & 0x2000) == 0
          && (v31 = v30 & 0x1F) != 0 )
        {
          if ( v31 != 11 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_26;
          }
          v32 = *(_QWORD *)(v28 + 8 * v29);
        }
        else
        {
LABEL_26:
          v32 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v25 + 66);
        ExReleasePushLockSharedEx(v26, 0);
        KeLeaveCriticalRegion();
        if ( v32 )
        {
          v15 = i;
          DXGAUTOMUTEX::Initialize(
            (struct DXGSYNCOBJECTMUTEX *)((char *)a6 + 16 * i),
            (struct DXGFASTMUTEX *const)(*(_QWORD *)(v32 + 32) + 32LL),
            0);
          DXGAUTOMUTEX::Acquire((struct DXGSYNCOBJECTMUTEX *)((char *)a6 + 16 * i));
          VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                               *(DXGSYNCOBJECT **)(v32 + 32),
                               *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL));
          v11 = 1;
          v7 = a4;
          *(_QWORD *)((char *)a4 + v54 + 816) = VidSchSyncObject;
          *(_QWORD *)((char *)a4 + v54 + 824) = *(_QWORD *)&v16[1].FlipInterval;
          goto LABEL_14;
        }
        WdLogSingleEntry2(2LL, v16[1].LayerIndex, -1073741811LL);
        v48 = v16[1].LayerIndex;
        WdLogGlobalForLineNumber = 1571;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"hFlipToFence (0x%I64x) not found, returning 0x%I64x",
          v48,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
LABEL_14:
      Value = v16[1].InputFlags.Value;
      if ( (_DWORD)Value )
      {
        if ( (v16->InputFlags.Value & 1) == 0 )
        {
          WdLogSingleEntry2(2LL, LayerIndex, -1073741811LL);
          WdLogGlobalForLineNumber = 1589;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"hFlipAwayFence is not supported for disabling plane (0x%I64x), returning 0x%I64x",
            LayerIndex,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        for ( k = 0LL; (unsigned int)k < i; k = (unsigned int)(k + 1) )
        {
          if ( (_DWORD)Value == v56[(unsigned int)k + 8] )
          {
            WdLogSingleEntry2(2LL, Value, -1073741811LL);
            v49 = v16[1].InputFlags.Value;
            WdLogGlobalForLineNumber = 1602;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Duplicate hFlipAwayFence (0x%I64x). FlipAwayFence must be different for every plane, returning 0x%I64x",
              v49,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
        }
        v56[v15 + 8] = Value;
        v34 = DXGPROCESS::GetCurrent(k, Value);
        v35 = v16[1].InputFlags.Value;
        v36 = v34;
        v37 = (unsigned __int64 *)((char *)v34 + 248);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v34 + 31);
        v38 = (v35 >> 6) & 0xFFFFFF;
        if ( v38 < *((_DWORD *)v36 + 74)
          && (v39 = *((_QWORD *)v36 + 35),
              v40 = 2LL * v38,
              v41 = *(_DWORD *)(v39 + 16LL * v38 + 8),
              v35 >> 30 == ((v41 >> 5) & 3))
          && (v41 & 0x2000) == 0
          && (v42 = v41 & 0x1F) != 0 )
        {
          if ( v42 != 11 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_36;
          }
          v43 = *(_QWORD *)(v39 + 8 * v40);
        }
        else
        {
LABEL_36:
          v43 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v36 + 66);
        ExReleasePushLockSharedEx(v37, 0);
        KeLeaveCriticalRegion();
        if ( v43 )
        {
          DXGAUTOMUTEX::Initialize(
            (struct DXGSYNCOBJECTMUTEX *)((char *)a7 + 16 * v15),
            (struct DXGFASTMUTEX *const)(*(_QWORD *)(v43 + 32) + 32LL),
            0);
          DXGAUTOMUTEX::Acquire((struct DXGSYNCOBJECTMUTEX *)((char *)a7 + 16 * v15));
          v44 = DXGSYNCOBJECT::GetVidSchSyncObject(
                  *(DXGSYNCOBJECT **)(v43 + 32),
                  *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL));
          v11 = 1;
          v7 = a4;
          *(_QWORD *)((char *)a4 + v54 + 832) = v44;
          *(_QWORD *)((char *)a4 + v54 + 840) = *(_QWORD *)&v16[1].AllocationCount;
          goto LABEL_15;
        }
        WdLogSingleEntry2(2LL, v16[1].InputFlags.Value, -1073741811LL);
        v50 = v16[1].InputFlags.Value;
        WdLogGlobalForLineNumber = 1614;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"hFlipFromFence (0x%I64x) not found, returning 0x%I64x",
          v50,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
LABEL_15:
      v9 = a2;
      v8 = a3;
    }
    if ( !v11 )
    {
      if ( !*((_BYTE *)a5 + 8) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5, 0LL, 0LL);
        WdLogGlobalForLineNumber = 3153;
      }
      v13 = *(_QWORD *)a5;
      *((_BYTE *)a5 + 8) = 0;
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 608));
      KeLeaveCriticalRegion();
    }
  }
  return 0LL;
}

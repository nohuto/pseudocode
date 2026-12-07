/*
 * XREFs of ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 * Callers:
 *     ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 *     ?Lock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     NeedsApertureForLock
 *     ValidateCommonLockParameters
 */

__int64 __fastcall VIDMM_GLOBAL::LockCommon(
        VIDMM_GLOBAL *this,
        __int64 ***a2,
        unsigned __int8 a3,
        int a4,
        void **a5,
        bool *a6)
{
  int v7; // r13d
  __int64 result; // rax
  int v10; // edi
  __int64 **v11; // r12
  __int64 *v12; // rbx
  __int64 v13; // r15
  int v14; // r9d
  _DWORD *v15; // rax
  char v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  const wchar_t *v20; // r9
  char v21; // r9
  unsigned int v22; // r10d
  __int64 v23; // r13
  int v24; // eax
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 **v27; // rax
  __int64 *v28; // rdx
  bool v29; // [rsp+58h] [rbp-69h] BYREF
  __int64 v30; // [rsp+60h] [rbp-61h]
  unsigned __int64 *v31[2]; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v32[18]; // [rsp+78h] [rbp-49h] BYREF

  v7 = a3;
  *a5 = 0LL;
  result = ValidateCommonLockParameters((__int64)this, (__int64)a2);
  v10 = result;
  if ( (int)result >= 0 )
  {
    v11 = *a2;
    v12 = **a2;
    v13 = *v12;
    v30 = *v12;
    v29 = 0;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v31,
      (struct DXGPUSHLOCKFAST *)(v12 + 40),
      1);
    if ( *((_DWORD *)v12 + 46) && v7 != (*((_BYTE *)v12 + 44) != 0) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 24122;
LABEL_5:
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v31);
      return 3221225485LL;
    }
    if ( !*((_DWORD *)v11 + 17) )
    {
      v14 = *((_DWORD *)v12 + 6);
      v15 = (_DWORD *)v12[49];
      if ( (v14 & 0x10000000) != 0 )
      {
        v16 = v14 & 1;
        if ( (*v15 & 4) != 0 )
        {
          if ( !v16 && (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 8) == 0 )
          {
            WdLogSingleEntry0(1LL);
            v19 = 24146LL;
            v20 = L"Cached CPUVisible allocations must have an aperture segment in their supported segment set to be locked.\n";
LABEL_12:
            WdLogGlobalForLineNumber = v19;
            DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)v20, v19, 0LL, 0LL, 0LL);
            goto LABEL_5;
          }
        }
        else if ( VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)a2)
               && NeedsApertureForLock((__int64)this, v12)
               && !v21
               && (v12[3] & 4) == 0 )
        {
          WdLogSingleEntry0(v22);
          v19 = 24155LL;
          v20 = L"CPUVisible allocations in !CPUVisible local memory segments must support an aperture segment while resident.\n";
          goto LABEL_12;
        }
      }
      else if ( (*v15 & 0x40000) != 0 && (v14 & 2) == 0 )
      {
        WdLogSingleEntry0(1LL);
        v19 = 24167LL;
        v20 = L"CpuVisibleOnDemand allocations must be aperture only to lock.\n";
        goto LABEL_12;
      }
    }
    v23 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((unsigned __int8)*(_DWORD *)(v13 + 60) >> 2));
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v12 + 17));
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12[29] + 104LL))(v12[29], v12[30]);
    if ( !g_Feature_IntelligentCarveout )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 17));
    }
    if ( (*(_DWORD *)(v30 + 64) & 0x10) != 0 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v23 + 272LL))(v23, v11);
    }
    if ( g_Feature_IntelligentCarveout )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 17));
    }
    if ( v29 )
    {
      v25 = v30;
    }
    else
    {
      v24 = VIDMM_GLOBAL::LockInternal(this, (struct VIDMM_ALLOC *)a2, 0, a3, a4, a5, &v29);
      v25 = v30;
      v10 = v24;
      if ( v24 < 0 && (*(_DWORD *)(v30 + 64) & 0x10) != 0 )
      {
        v29 = 1;
      }
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v31);
    if ( v29 )
    {
      memset(v32, 0, 0x58uLL);
      v26 = (*(_DWORD *)(v25 + 60) >> 2) & 0x3F;
      LODWORD(v32[5]) = a4;
      v27 = a2[1];
      LODWORD(v32[0]) = 208;
      v32[2] = a2;
      v28 = v27[9];
      v32[4] = a5;
      BYTE4(v32[5]) = a3;
      v10 = VIDMM_GLOBAL::QueueDeferredCommand(
              (struct VIDMM_WORKER_THREAD **)this,
              (struct VIDMM_PAGING_QUEUE *)v28[4 * v26],
              (struct _VIDMM_DEFERRED_COMMAND *)v32,
              1,
              0LL);
      *a6 = BYTE5(v32[5]);
    }
    if ( v10 >= 0 && !*((_BYTE *)this + 41085) )
    {
      VIDMM_GLOBAL::WaitForAllPagingEngines(this, (struct VIDMM_GLOBAL_ALLOC *)v12);
    }
    return (unsigned int)v10;
  }
  return result;
}

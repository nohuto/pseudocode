/*
 * XREFs of ?QueryVideoMemoryInfo@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K222@Z
 * Callers:
 *     VidMmQueryVideoMemoryInfo
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?QueryVideoMemoryInfo@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@KKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K22222@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::QueryVideoMemoryInfo(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        unsigned int a3,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  bool v12; // zf
  struct _KTHREAD **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int VideoMemoryInfo; // ebx
  __int64 result; // rax
  char v18[8]; // [rsp+60h] [rbp-28h] BYREF
  struct _KTHREAD **v19; // [rsp+68h] [rbp-20h]
  int v20; // [rsp+70h] [rbp-18h]

  if ( a3 >= *((_DWORD *)this + 1738) )
  {
    WdLogSingleEntry1(3LL, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 28190;
  }
  else
  {
    v12 = (VIDMM_GLOBAL *)((char *)this + 41232) == 0LL;
    v13 = (struct _KTHREAD **)((char *)this + 41232);
    v20 = 0;
    v19 = v13;
    if ( !v12 && v13[1] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v14,
        262146LL,
        v15,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v18);
    VideoMemoryInfo = VIDMM_PROCESS::QueryVideoMemoryInfo(
                        a2,
                        this,
                        *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                        a3,
                        a4,
                        a5,
                        a6,
                        a7,
                        a8,
                        0LL,
                        0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return VideoMemoryInfo;
  }
  return result;
}

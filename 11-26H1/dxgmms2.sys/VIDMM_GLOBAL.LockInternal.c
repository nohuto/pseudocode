/*
 * XREFs of ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 * Callers:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?VidMmRecordLock@@YAXPEAUVIDMM_GLOBAL_STATISTICS@@KKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MapInSystemMemory
 */

__int64 __fastcall VIDMM_GLOBAL::LockInternal(
        VIDMM_GLOBAL *this,
        struct VIDMM_ALLOC *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int16 a5,
        void **a6,
        bool *a7)
{
  void **v8; // rbp
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  __int64 ***v12; // rdx
  __int64 v13; // r8
  __int64 result; // rax
  __int64 **v15; // rsi
  __int64 *v16; // rbx
  __int64 v17; // r14
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ebp
  int v21; // eax
  __int64 v22; // rax
  _BYTE v23[64]; // [rsp+40h] [rbp-98h] BYREF

  v8 = a6;
  v10 = a4;
  v11 = a3;
  if ( VIDMM_GLOBAL::IsTdrPending(this) )
  {
    WdLogSingleEntry3(3LL, (__int64)v12, v11, v10);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 24626;
    return result;
  }
  v15 = *v12;
  v16 = **v12;
  v17 = *v16;
  if ( !*((_DWORD *)v16 + 46) )
  {
    VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v23, (PRKPROCESS *)v15[1], 1);
    if ( (*(_DWORD *)(v17 + 64) & 0x10) != 0 )
    {
      LOBYTE(v18) = v11;
      v19 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v17 + 60) >> 2) & 0x3F));
      v20 = (*(__int64 (__fastcall **)(__int64, struct VIDMM_ALLOC *, __int64, bool *))(*(_QWORD *)v19 + 280LL))(
              v19,
              a2,
              v18,
              a7);
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 24656;
LABEL_10:
        VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v23);
        return (unsigned int)v20;
      }
    }
    if ( (*(_DWORD *)(v17 + 64) & 0x10) == 0 )
    {
      v20 = MapInSystemMemory(v15);
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 24672;
        goto LABEL_10;
      }
    }
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v23);
    v8 = a6;
  }
  _InterlockedIncrement((volatile signed __int32 *)v16 + 46);
  _InterlockedIncrement((volatile signed __int32 *)v15 + 17);
  v21 = *((_DWORD *)v16 + 7);
  *((_BYTE *)v16 + 44) = v10;
  if ( (v21 & 0x60) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16[29] + 160LL))(v16[29], v16[30]);
  }
  else if ( (*(_DWORD *)v16[49] & 8) != 0 || (a5 & 0x400) != 0 )
  {
    v22 = v16[28];
    if ( !v22 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, -1073741637LL);
      result = 3221225659LL;
      WdLogGlobalForLineNumber = 24697;
      return result;
    }
  }
  else
  {
    v22 = (__int64)v15[2];
  }
  *v8 = (void *)v22;
  *((_BYTE *)v16 + 46) = 1;
  VidMmRecordLock((VIDMM_GLOBAL *)((char *)this + 7136), a5, v13, v11);
  return 0LL;
}

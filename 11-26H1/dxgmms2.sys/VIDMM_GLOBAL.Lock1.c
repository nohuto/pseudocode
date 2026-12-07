/*
 * XREFs of ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     VidMmBeginCPUAccess
 * Callees:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     ValidateCommonLockParameters
 */

__int64 __fastcall VIDMM_GLOBAL::Lock1(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2, unsigned int a3, void **a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 result; // rax
  VIDMM_GLOBAL *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // esi
  __int64 v25; // r8
  __int64 v26; // rcx
  bool *v27; // [rsp+28h] [rbp-50h]
  bool v28; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0LL;
  v6 = a3;
  v9 = 0;
  v10 = **(_QWORD **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v11 + 24) = a2;
    *(_QWORD *)(v11 + 32) = v6;
    WdLogGlobalForLineNumber = 24279;
  }
  *a4 = 0LL;
  result = ValidateCommonLockParameters((__int64)this, (__int64)a2);
  if ( (int)result >= 0 )
  {
    v14 = (unsigned int)v6 & 0xFFFFFFA7;
    if ( (v14 & 0x400) != 0 )
    {
      if ( !*(_QWORD *)(v10 + 224) )
      {
        WdLogSingleEntry1(1LL, v10);
        v17 = L"Trying to kernel lock an allocation without the kernel mapped view. Alloc=0x%p";
        WdLogGlobalForLineNumber = 24310;
        goto LABEL_7;
      }
    }
    else
    {
      v13 = (VIDMM_GLOBAL *)**(unsigned int **)(v10 + 392);
      if ( ((unsigned __int8)v13 & 8) != 0 )
      {
        WdLogSingleEntry1(1LL, v10);
        v17 = L"Trying to lock a protected allocation with a non-kernel lock. Alloc=0x%p";
        WdLogGlobalForLineNumber = 24302;
LABEL_7:
        DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)v17, v10, 0LL, 0LL, 0LL);
        return 3221225485LL;
      }
    }
    if ( (v14 & 0xFFFFF858) != 0 )
    {
      WdLogSingleEntry1(1LL, v14);
      WdLogGlobalForLineNumber = 24319;
      DxgkLogInternalTriageEvent(
        v18,
        0x40000LL,
        v19,
        (__int64)L"BeginCPUAcess() invalid flags specified: 0x%08X",
        v14,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (v14 & 0x82) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 24) & 1) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 24342;
        DxgkLogInternalTriageEvent(
          v20,
          0x40000LL,
          v21,
          (__int64)L"NoSync can only be specified on allocation supported in an aperture segment.",
          24342LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      if ( !*((_BYTE *)this + 7042) )
      {
        v13 = (VIDMM_GLOBAL *)**(unsigned int **)(v10 + 392);
        if ( ((unsigned __int8)v13 & 4) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 24352;
          DxgkLogInternalTriageEvent(
            v22,
            0x40000LL,
            v23,
            (__int64)L"NoSync can not be specified on allocations using software cache coherency",
            24352LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
      }
    }
    if ( (v14 & 0x81) != 0 )
    {
      if ( (v14 & 0x100) != 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)a2, -1071775484LL);
        result = 3223191812LL;
        WdLogGlobalForLineNumber = 24388;
        return result;
      }
      VIDMM_GLOBAL::WaitOnAllocForceSync(v13, a2);
      v9 = 4;
    }
    else if ( (v14 & 2) == 0 )
    {
      return 3223191810LL;
    }
    v28 = 0;
    v24 = VIDMM_GLOBAL::LockCommon(this, (__int64 ***)a2, 0, v14 & 0x400, a4, &v28);
    if ( v24 >= 0 && (byte_14008C2C1 & 1) != 0 )
    {
      v26 = *((_QWORD *)a2 + 1);
      if ( v26 )
      {
        v4 = *(_QWORD *)(v26 + 24);
      }
      LODWORD(v27) = v14;
      McTemplateK0ppqq_EtwWriteTransfer(v26, &EventLock, v25, v4, a2, v27, v9);
    }
    return (unsigned int)v24;
  }
  return result;
}

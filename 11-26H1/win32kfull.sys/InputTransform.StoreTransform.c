/*
 * XREFs of ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     EditionUpdateInputTransformFromHitTest
 * Callees:
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?InitInputTransformList@@YAPEAUtagINPUTTRANSFORMLIST@@PEAUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall InputTransform::StoreTransform(
        InputTransform *this,
        struct tagWND *a2,
        const struct tagINPUT_TRANSFORM *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  __int128 v6; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  _DWORD *v13; // rsi
  __int64 v14; // rdx
  const struct tagWND *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagWND *v18; // rax
  __int64 TopLevelWindow; // rax
  __int64 v20; // rdi
  float *v21; // rcx
  float *v22; // rax
  float v23; // xmm2_4
  __int128 v24; // xmm1
  __int128 Source1; // [rsp+30h] [rbp-50h] BYREF
  __int128 v26; // [rsp+40h] [rbp-40h]
  __int128 v27; // [rsp+50h] [rbp-30h]
  __int128 v28; // [rsp+60h] [rbp-20h]

  v4 = *((_QWORD *)this + 5);
  v6 = *((_OWORD *)a2 + 1);
  Source1 = *(_OWORD *)a2;
  v8 = *((_OWORD *)a2 + 2);
  v26 = v6;
  v9 = *((_OWORD *)a2 + 3);
  v27 = v8;
  v28 = v9;
  if ( (*(_DWORD *)(v4 + 288) & 0xF) != 2 )
  {
    v18 = (unsigned int)IsIndependentInputWindow(this) ? GetCompositionInputWindowUIOwner(v15, v14, v16, v17) : this;
    TopLevelWindow = GetTopLevelWindow((__int64)v18);
    v20 = TopLevelWindow;
    if ( TopLevelWindow )
    {
      v21 = *(float **)(TopLevelWindow + 216);
      if ( v21 )
      {
        if ( *v21 != v21[5] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 343);
        }
        if ( *((float *)&Source1 + 2) != 0.0
          || *((float *)&Source1 + 3) != 0.0
          || *((float *)&v26 + 2) != 0.0
          || *((float *)&v26 + 3) != 0.0
          || *(float *)&v27 != 0.0
          || *((float *)&v27 + 1) != 0.0
          || *((float *)&v27 + 2) != 1.0
          || *((float *)&v27 + 3) != 0.0
          || *((float *)&v28 + 2) != 0.0
          || *((float *)&v28 + 3) != 1.0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 355);
        }
        *(float *)&Source1 = *(float *)&Source1 / **(float **)(v20 + 216);
        *((float *)&Source1 + 1) = *((float *)&Source1 + 1) / **(float **)(v20 + 216);
        *(float *)&v26 = *(float *)&v26 / **(float **)(v20 + 216);
        *((float *)&v26 + 1) = *((float *)&v26 + 1) / **(float **)(v20 + 216);
        v22 = *(float **)(v20 + 216);
        v23 = *((float *)&v28 + 1) - v22[13];
        *(float *)&v28 = (float)(*(float *)&v28 - v22[12]) / *v22;
        *((float *)&v28 + 1) = v23 / **(float **)(v20 + 216);
      }
    }
  }
  result = (__int64)InitInputTransformList(this);
  v11 = result;
  if ( result )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v11, 0);
    v12 = *(_QWORD *)(v11 + 8);
    if ( v12 == v11 + 8 )
    {
      v13 = (_DWORD *)(v11 + 88);
    }
    else
    {
      if ( a3 && *(_QWORD *)(v12 + 16) == *(_QWORD *)&a3->_11 )
      {
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v11, 0);
        return 1LL;
      }
      v13 = (_DWORD *)(v11 + 88);
      if ( (*(_DWORD *)(v11 + 88) & 1) == 0 && RtlCompareMemory(&Source1, (const void *)(v12 + 24), 0x40uLL) == 64 )
      {
LABEL_8:
        ExReleasePushLockExclusiveEx((PULONG_PTR)v11, 0);
        KeLeaveCriticalRegion();
        return 1LL;
      }
    }
    *(_OWORD *)(v11 + 24) = Source1;
    *(_OWORD *)(v11 + 40) = v26;
    *(_OWORD *)(v11 + 56) = v27;
    v24 = v28;
    *v13 |= 1u;
    *(_OWORD *)(v11 + 72) = v24;
    goto LABEL_8;
  }
  return result;
}

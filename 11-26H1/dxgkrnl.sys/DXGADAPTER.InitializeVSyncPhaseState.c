/*
 * XREFs of ?InitializeVSyncPhaseState@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DXGADAPTER::InitializeVSyncPhaseState(DXGADAPTER *this)
{
  unsigned int v2; // r12d
  SIZE_T v3; // rax
  SIZE_T v4; // rax
  SIZE_T v5; // rax
  SIZE_T v6; // rax
  SIZE_T v7; // rax
  SIZE_T v8; // rax
  SIZE_T v9; // rax
  SIZE_T v10; // rax
  SIZE_T v11; // rax
  char *v12; // rax
  char *v13; // rbx
  bool v14; // zf
  unsigned int v15; // r15d
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx

  if ( (*((_DWORD *)this + 772) & 0x10) != 0 )
  {
    v2 = *((_DWORD *)this + 492);
  }
  else
  {
    v2 = 1;
  }
  v3 = 4LL * v2;
  if ( !is_mul_ok(v2, 4uLL) )
  {
    v3 = -1LL;
  }
  *((_QWORD *)this + 552) = operator new[](v3, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v4 = (unsigned __int64)v2 << 6;
  if ( !is_mul_ok(v2, 0x40uLL) )
  {
    v4 = -1LL;
  }
  *((_QWORD *)this + 553) = operator new[](v4, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v5 = (unsigned __int64)v2 << 6;
  if ( !is_mul_ok(v2, 0x40uLL) )
  {
    v5 = -1LL;
  }
  *((_QWORD *)this + 554) = operator new[](v5, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v6 = 32LL * v2;
  if ( !is_mul_ok(v2, 0x20uLL) )
  {
    v6 = -1LL;
  }
  *((_QWORD *)this + 555) = operator new[](v6, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v7 = 16LL * v2;
  if ( !is_mul_ok(v2, 0x10uLL) )
  {
    v7 = -1LL;
  }
  *((_QWORD *)this + 556) = operator new[](v7, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v8 = 4LL * v2;
  if ( !is_mul_ok(v2, 4uLL) )
  {
    v8 = -1LL;
  }
  *((_QWORD *)this + 557) = operator new[](v8, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v9 = 8LL * v2;
  if ( !is_mul_ok(v2, 8uLL) )
  {
    v9 = -1LL;
  }
  *((_QWORD *)this + 564) = operator new[](v9, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v10 = 8LL * v2;
  if ( !is_mul_ok(v2, 8uLL) )
  {
    v10 = -1LL;
  }
  *((_QWORD *)this + 563) = operator new[](v10, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v11 = 112LL * v2;
  if ( !is_mul_ok(v2, 0x70uLL) )
  {
    v11 = -1LL;
  }
  v12 = (char *)operator new[](v11, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v13 = v12;
  if ( v12 )
  {
    `vector constructor iterator'(v12, 112LL, v2, (void (__fastcall *)(char *))VSYNC_TIME_STATS::VSYNC_TIME_STATS);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *((_QWORD *)this + 552) == 0LL;
  *((_QWORD *)this + 565) = v13;
  if ( v14
    || !*((_QWORD *)this + 553)
    || !*((_QWORD *)this + 554)
    || !*((_QWORD *)this + 555)
    || !*((_QWORD *)this + 556)
    || !*((_QWORD *)this + 557)
    || !*((_QWORD *)this + 564)
    || !*((_QWORD *)this + 563)
    || !v13 )
  {
    return 3221225495LL;
  }
  v15 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v2 )
  {
    v17 = 0LL;
    do
    {
      *(_DWORD *)(*((_QWORD *)this + 552) + 4 * v17) = 0;
      KeInitializeTimer((PKTIMER)((v17 << 6) + *((_QWORD *)this + 553)));
      v18 = 16 * v17;
      *(_QWORD *)(v18 + *((_QWORD *)this + 556)) = this;
      *(_DWORD *)(*((_QWORD *)this + 556) + v18 + 8) = v15;
      KeInitializeDpc(
        (PRKDPC)((v17 << 6) + *((_QWORD *)this + 554)),
        (PKDEFERRED_ROUTINE)DxgkpVSyncPhaseTimerDpc,
        (PVOID)(16 * v17 + *((_QWORD *)this + 556)));
      v19 = *((_QWORD *)this + 555);
      v20 = 32 * v17;
      ++v15;
      *(_QWORD *)(v19 + v20 + 24) = 16 * v17 + *((_QWORD *)this + 556);
      v21 = 112 * v17;
      *(_QWORD *)(v19 + v20 + 16) = DxgkpProcessVSyncPhaseThread;
      ++v17;
      *(_QWORD *)(v19 + v20) = 0LL;
      *(LARGE_INTEGER *)(v21 + *((_QWORD *)this + 565)) = PerformanceCounter;
    }
    while ( v15 < v2 );
  }
  return 0LL;
}

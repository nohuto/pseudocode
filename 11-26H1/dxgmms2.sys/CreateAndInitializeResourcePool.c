/*
 * XREFs of CreateAndInitializeResourcePool
 * Callers:
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     FindOrCreateResourcePool
 * Callees:
 *     ??0VIDMM_RESOURCE_POOL@@QEAA@PEAUVIDMM_PARTITION@@0@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_RESOURCE_POOL@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     CalculateResourcePoolCommitLimit
 *     DxgkLogInternalTriageEvent
 *     InitializeResourcePoolForAllAdapters
 */

__int64 __fastcall CreateAndInitializeResourcePool(struct VIDMM_PARTITION *a1, struct VIDMM_PARTITION *a2, __int64 *a3)
{
  DXGGLOBAL *Global; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // rsi
  VIDMM_RESOURCE_POOL *v8; // rax
  VIDMM_RESOURCE_POOL *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  bool v12; // cf
  SIZE_T v13; // rax
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // edi
  int v19; // eax
  __int64 v21; // rcx
  __int64 v22; // r8

  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  *a3 = 0LL;
  v8 = (VIDMM_RESOURCE_POOL *)operator new(0x58uLL, 0x64346956u, POOL_FLAG_PAGED);
  if ( v8 && (v9 = VIDMM_RESOURCE_POOL::VIDMM_RESOURCE_POOL(v8, a1, a2), (v10 = (__int64)v9) != 0) )
  {
    CalculateResourcePoolCommitLimit(v9);
    v11 = 384 * MaximumGlobalAdapterCount;
    if ( !is_mul_ok(MaximumGlobalAdapterCount, 0x180uLL) )
    {
      v11 = -1LL;
    }
    v12 = __CFADD__(v11, 8LL);
    v13 = v11 + 8;
    if ( v12 )
    {
      v13 = -1LL;
    }
    v14 = (char *)operator new[](v13, 0x64346956u, POOL_FLAG_PAGED);
    if ( v14 )
    {
      v15 = v14 + 8;
      *(_QWORD *)v14 = MaximumGlobalAdapterCount;
      `vector constructor iterator'(
        v14 + 8,
        384LL,
        (unsigned int)MaximumGlobalAdapterCount,
        (void (__fastcall *)(char *))VIDMM_RESOURCE_POOL_ADAPTER_INFO::VIDMM_RESOURCE_POOL_ADAPTER_INFO);
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(v10 + 32) = v15;
    if ( v15 )
    {
      v19 = InitializeResourcePoolForAllAdapters(v10);
      v18 = v19;
      if ( v19 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
        *a3 = v10;
        return 0LL;
      }
      WdLogSingleEntry1(3LL, v19);
      WdLogGlobalForLineNumber = 1221;
    }
    else
    {
      _InterlockedIncrement(&dword_14008C97C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1209;
      DxgkLogInternalTriageEvent(
        v16,
        262145LL,
        v17,
        (__int64)L"Couldn't allocate memory for resource pool adapter info array",
        1209LL,
        0LL,
        0LL,
        0LL);
      v18 = -1073741801;
    }
    VIDMM_RESOURCE_POOL::`scalar deleting destructor'((VIDMM_RESOURCE_POOL *)v10);
  }
  else
  {
    _InterlockedIncrement(&dword_14008C978);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1194;
    DxgkLogInternalTriageEvent(
      v21,
      262145LL,
      v22,
      (__int64)L"Couldn't allocate memory for VIDMM_RESOURCE_POOL.",
      1194LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741801;
  }
  return v18;
}

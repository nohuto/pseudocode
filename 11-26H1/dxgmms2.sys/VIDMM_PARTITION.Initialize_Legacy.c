/*
 * XREFs of ?Initialize_Legacy@VIDMM_PARTITION@@QEAAJXZ
 * Callers:
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PARTITION::Initialize_Legacy(VIDMM_PARTITION *this)
{
  DXGGLOBAL *Global; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // rdi
  __int64 v4; // rax
  bool v5; // cf
  SIZE_T v6; // rax
  char *v7; // rax
  char *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8

  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v4 = 384 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 0x180uLL) )
  {
    v4 = -1LL;
  }
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
  {
    v6 = -1LL;
  }
  v7 = (char *)operator new[](v6, 0x63356956u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = v7 + 8;
    *(_QWORD *)v7 = MaximumGlobalAdapterCount;
    `vector constructor iterator'(
      v7 + 8,
      384LL,
      (unsigned int)MaximumGlobalAdapterCount,
      (void (__fastcall *)(char *))VIDMM_PARTITION_ADAPTER_INFO::VIDMM_PARTITION_ADAPTER_INFO);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 5) = v8;
  if ( v8 )
  {
    return 0LL;
  }
  _InterlockedIncrement(&dword_14008C8C8);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 445;
  DxgkLogInternalTriageEvent(
    v9,
    262145LL,
    v10,
    (__int64)L"Couldn't allocate memory for partition adapter info array.",
    445LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}

/*
 * XREFs of ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 * Callers:
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?InitForPagingProcess@VIDMM_DEVICE@@QEAAJXZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PHYSICAL_DEVICE::Initialize(VIDMM_PHYSICAL_DEVICE *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8

  v2 = *(unsigned int *)(*(_QWORD *)this + 148LL);
  v3 = 56 * v2;
  if ( !is_mul_ok(v2, 0x38uLL) )
  {
    v3 = -1LL;
  }
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
  {
    v5 = -1LL;
  }
  v6 = (char *)operator new[](v5, 0x30326956u, POOL_FLAG_PAGED);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_QWORD *)v6 = v2;
    `vector constructor iterator'(
      v6 + 8,
      56LL,
      (unsigned int)v2,
      (void (__fastcall *)(char *))VIDMM_DEVICE_COMMITMENT_INFO::VIDMM_DEVICE_COMMITMENT_INFO);
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 2) = v7;
  if ( v7 )
  {
    return 0LL;
  }
  _InterlockedIncrement(&dword_14008C77C);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3172;
  DxgkLogInternalTriageEvent(
    v9,
    262145LL,
    v10,
    (__int64)L"Couldn't allocate memory for VIDMM_DEVICE_COMMITMENT_INFO[] array.",
    3172LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}

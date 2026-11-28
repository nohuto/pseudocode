/*
 * XREFs of ?GetMaxAppCount@CAppLayout@@UEAAIXZ @ 0x180573900
 * Callers:
 *     ?GetMaxAppCount@CAppLayout@@W7EAAIXZ @ 0x180160EF0 (-GetMaxAppCount@CAppLayout@@W7EAAIXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BCDC (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAppLayout::GetMaxAppCount(CAppLayout *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // eax
  int v4; // ecx
  struct tagSIZE v5; // rdx
  enum DEVICE_SCALE_FACTOR v6; // r8d
  unsigned int v7; // ebx
  LPCRITICAL_SECTION v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  if ( this )
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v9 = v2;
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v4 = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
  v5 = (struct tagSIZE)*((unsigned int *)this + 22);
  v10 = v3;
  v7 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
         (ImmersiveApplicationLayout *)__PAIR64__(v4, *((_DWORD *)this + 20) - *((_DWORD *)this + 18)),
         v5,
         v6);
  CThreadUseDetector::~CThreadUseDetector(&v9);
  return v7;
}

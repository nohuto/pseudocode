/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x1800E1C14
 * Callers:
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x1800B3708 (--0CStartExperienceManager@@QEAA@XZ.c)
 *     ??0CCortanaExperienceManager@@QEAA@XZ @ 0x1800B5130 (--0CCortanaExperienceManager@@QEAA@XZ.c)
 *     ??0CJumpViewExperienceManager@@QEAA@XZ @ 0x1800B8B08 (--0CJumpViewExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x1800D365C (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x1800D382C (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CActionCenterExperienceManager@@QEAA@XZ @ 0x1800D40F0 (--0CActionCenterExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x180255FF4 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CQuickConnectExperienceManager@@QEAA@XZ @ 0x18025DA98 (--0CQuickConnectExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180264F98 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::CSingleViewShellExperience(__int64 a1, __int64 a2, int a3)
{
  signed __int32 v3; // eax
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 52) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  *(_DWORD *)(a1 + 144) = a3;
  *(_DWORD *)(a1 + 140) = v3 + 1;
  result = a1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}

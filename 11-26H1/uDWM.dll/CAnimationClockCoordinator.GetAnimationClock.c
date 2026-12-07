/*
 * XREFs of ?GetAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAVCAnimationClock@@@Z
 * Callers:
 *     ?OnBeginAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 *     ?OnGetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEAT_LARGE_INTEGER@@@Z
 *     ?OnGetAnimationClockToken@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAX@Z
 *     ?OnGetSynchronizationCommitHandle@CAnimationClockCoordinator@@QEAAJAEBU_GUID@@KPEAPEAX@Z
 *     ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     memcmp_0
 */

__int64 __fastcall CAnimationClockCoordinator::GetAnimationClock(
        CAnimationClockCoordinator *this,
        struct _GUID *a2,
        struct CAnimationClock **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  unsigned int v8; // edi
  __int64 i; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( !memcmp_0(a2, &GUID_NULL, 0x10uLL) )
  {
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 2147942487LL;
  }
  else
  {
    v8 = -2147023728;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 20); i = (unsigned int)(i + 1) )
    {
      v10 = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * i);
      v11 = *(_QWORD *)(v10 + 120) - *(_QWORD *)&a2->Data1;
      if ( !v11 )
      {
        v11 = _mm_srli_si128(*(__m128i *)(v10 + 120), 8).m128i_u64[0] - *(_QWORD *)a2->Data4;
      }
      if ( !v11 )
      {
        *a3 = (struct CAnimationClock *)v10;
        CBaseObject::AddRef((CBaseObject *)v10);
        v8 = 0;
        break;
      }
    }
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v8;
  }
}

/*
 * XREFs of ?OnDisplayRequiredChange@CIT_USER_ACTIVE_TRACKER@@QEAAXII@Z
 * Callers:
 *     CitDisplayRequestChange
 * Callees:
 *     ?CalculateUpToTime@CIT_USER_ACTIVE_TRACKER@@QEAAXI@Z
 *     ?SetActive@CIT_USER_ACTIVITY_STAT@@QEAAXI@Z
 */

void __fastcall CIT_USER_ACTIVE_TRACKER::OnDisplayRequiredChange(CIT_USER_ACTIVE_TRACKER *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax

  v3 = a3;
  CIT_USER_ACTIVE_TRACKER::CalculateUpToTime(this, a2, a3);
  if ( v3 )
  {
    v8 = *((_DWORD *)this + 5);
    if ( v8 >= 0 )
    {
      *((_DWORD *)this + 5) = (v8 + 1) | 0x80000000;
    }
  }
  else if ( *(_DWORD *)this
         && (unsigned int)(*((_DWORD *)this + 1)
                         + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20080) + 8LL)) < *((_DWORD *)this + 2) )
  {
    CIT_USER_ACTIVITY_STAT::SetActive((CIT_USER_ACTIVE_TRACKER *)((char *)this + 16), 0);
  }
  *(_DWORD *)this = v3;
}

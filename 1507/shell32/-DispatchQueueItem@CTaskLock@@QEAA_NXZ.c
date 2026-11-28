/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x18051084C
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18053E2D0 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  char v2; // bp
  _DWORD *v3; // rax
  __int64 *v4; // rsi
  _DWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v3 )
    LODWORD(v3) = *v3;
  if ( (int)v3 <= 0 )
    v4 = 0LL;
  else
    v4 = (__int64 *)g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), 0);
  v5 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v5 )
    LODWORD(v5) = *v5;
  if ( (int)v5 > 0 )
    v2 = (*(__int64 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v4 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64 *))(*v4 + 48))(v4) )
    {
      v6 = *v4;
      v7 = (**(__int64 (__fastcall ***)(CTaskLock *))this)(this);
      (*(void (__fastcall **)(__int64 *, __int64))(v6 + 32))(v4, v7);
    }
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  }
  return v2;
}

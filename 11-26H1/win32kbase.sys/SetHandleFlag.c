/*
 * XREFs of SetHandleFlag
 * Callers:
 *     CloseProtectedHandle
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall SetHandleFlag(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  unsigned int v4; // esi
  ULONG v5; // edi
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int *v12; // rbx
  ULONG v13; // eax
  __int64 v14; // rax
  ULONG *v16; // rax
  ULONG *v17; // rbp
  const void *v18; // rdx

  v3 = a3;
  v4 = 1;
  v5 = a2 + 2 * ((unsigned int)a1 >> 2) + ((unsigned int)a1 >> 2);
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 20976));
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
  if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
  {
    v12 = (unsigned int *)(CurrentProcessWin32Process + 720);
    v13 = *(_DWORD *)(CurrentProcessWin32Process + 720);
    if ( v3 )
    {
      if ( v5 >= v13 )
      {
        v16 = (ULONG *)Win32AllocPoolWithQuotaZInitImpl(
                         v10,
                         (unsigned __int64)((v5 + 32) & 0xFFFFFFE0) >> 3,
                         1768977237LL);
        v17 = v16;
        if ( !v16 )
        {
          v4 = 0;
          goto LABEL_6;
        }
        v18 = (const void *)*((_QWORD *)v12 + 1);
        if ( v18 )
        {
          memmove(v16, v18, (unsigned __int64)*v12 >> 3);
          GreDeleteFastMutex(*((char **)v12 + 1));
        }
        RtlInitializeBitMap((PRTL_BITMAP)v12, v17, (v5 + 32) & 0xFFFFFFE0);
      }
      RtlSetBits((PRTL_BITMAP)v12, v5, 1u);
    }
    else if ( v5 < v13 )
    {
      RtlClearBits((PRTL_BITMAP)v12, v5, 1u);
    }
  }
LABEL_6:
  v14 = W32GetUserSessionState(v10, v9, v11);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v14 + 20976));
  return v4;
}

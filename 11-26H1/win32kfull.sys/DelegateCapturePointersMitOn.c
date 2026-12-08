/*
 * XREFs of ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callers:
 *     NtUserDelegateCapturePointers
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _DelegateCapturePointers
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateDelegatePointerList
 */

__int64 __fastcall DelegateCapturePointersMitOn(unsigned int a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v10; // rdx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  void *v15; // rsi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // ecx
  _BYTE v21[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-50h]
  _QWORD v23[4]; // [rsp+40h] [rbp-48h] BYREF
  char v24; // [rsp+60h] [rbp-28h]
  PERESOURCE *v25; // [rsp+68h] [rbp-20h]

  v5 = a1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v7, v6);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3248));
  v23[0] = 0LL;
  v24 = 0;
  v25 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v23);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v10);
  if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) != 0 )
  {
    if ( (_DWORD)v5 && a2 && a3 && a2 != a3 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(a2, 4 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      v12 = PsGetCurrentProcessWow64Process();
      ProbeForRead(a3, 4 * v5, v12 != 0 ? 1 : 4);
      v13 = (unsigned __int64)(unsigned int)v5 << 7;
      if ( v13 > 0xFFFFFFFF )
      {
        v20 = 87;
      }
      else
      {
        if ( (unsigned int)v13 < 0x2710000 )
        {
          v14 = Win32AllocPoolZInit((unsigned int)v13, 1885631317LL);
          v15 = (void *)v14;
          if ( v14 )
          {
            if ( (unsigned int)ValidateDelegatePointerList(v5, (__int64)a2, (__int64)a3, v14) )
            {
              v16 = DelegateCapturePointers(v5, (__int64)v15);
            }
            else
            {
              v16 = 0;
              UserSetLastError(87);
            }
            Win32FreePool(v15);
            goto LABEL_12;
          }
        }
        v20 = 8;
      }
    }
    else
    {
      v20 = 87;
    }
  }
  else
  {
    v20 = 5;
  }
  v16 = 0;
  UserSetLastError(v20);
LABEL_12:
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v23);
  ExReleaseResourceAndLeaveCriticalRegion(*v25);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v16;
}

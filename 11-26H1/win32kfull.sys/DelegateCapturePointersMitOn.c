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
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  void *v18; // rsi
  __int64 v19; // r8
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v24; // ecx
  _BYTE v25[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v26; // [rsp+38h] [rbp-50h]
  _QWORD v27[4]; // [rsp+40h] [rbp-48h] BYREF
  char v28; // [rsp+60h] [rbp-28h]
  PERESOURCE *v29; // [rsp+68h] [rbp-20h]

  v5 = a1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3248));
  v27[0] = 0LL;
  v28 = 0;
  v29 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v27);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25, v11, v12, v13);
  if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) != 0 )
  {
    if ( (_DWORD)v5 && a2 && a3 && a2 != a3 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(a2, 4 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      v15 = PsGetCurrentProcessWow64Process();
      ProbeForRead(a3, 4 * v5, v15 != 0 ? 1 : 4);
      v16 = (unsigned __int64)(unsigned int)v5 << 7;
      if ( v16 > 0xFFFFFFFF )
      {
        v24 = 87;
      }
      else
      {
        if ( (unsigned int)v16 < 0x2710000 )
        {
          v17 = Win32AllocPoolZInit((unsigned int)v16, 1885631317LL);
          v18 = (void *)v17;
          if ( v17 )
          {
            if ( (unsigned int)ValidateDelegatePointerList(v5, (__int64)a2, (__int64)a3, v17) )
            {
              v20 = DelegateCapturePointers(v5, (__int64)v18, v19);
            }
            else
            {
              v20 = 0;
              UserSetLastError(87);
            }
            Win32FreePool(v18);
            goto LABEL_12;
          }
        }
        v24 = 8;
      }
    }
    else
    {
      v24 = 87;
    }
  }
  else
  {
    v24 = 5;
  }
  v20 = 0;
  UserSetLastError(v24);
LABEL_12:
  if ( v25[0] )
  {
    --*(_DWORD *)(v26 + 28);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v27);
  ExReleaseResourceAndLeaveCriticalRegion(*v29);
  UserSessionSwitchLeaveCrit(v22, v21);
  return v20;
}

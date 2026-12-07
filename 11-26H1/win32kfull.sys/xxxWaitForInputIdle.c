/*
 * XREFs of xxxWaitForInputIdle
 * Callers:
 *     NtUserWaitForInputIdle
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     UserSetLastError
 *     WaitOnPseudoEvent
 */

__int64 __fastcall xxxWaitForInputIdle(HANDLE a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned __int64 ProcessInfo; // rax
  unsigned __int64 v8; // rdi
  int v9; // eax
  __int64 i; // rax
  __int64 j; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+38h] [rbp-50h]
  void *v15; // [rsp+48h] [rbp-40h]

  v4 = PtiCurrent();
  if ( PsGetThreadProcessId(*(PETHREAD *)v4) != a1 || v4 != *(struct tagTHREADINFO **)(*((_QWORD *)v4 + 57) + 352LL) )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v13, (__int64)a1, 4096, v5, 13);
    if ( v14 < 0 )
    {
      v6 = -1;
LABEL_12:
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
      return v6;
    }
    ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13);
    v8 = ProcessInfo;
    if ( ProcessInfo )
    {
      v9 = *(_DWORD *)(ProcessInfo + 12);
      if ( (v9 & 0x21) == 0x20 )
      {
        *(_DWORD *)(v8 + 12) = v9 | 0x20000;
        for ( i = *(_QWORD *)(v8 + 344); i; i = *(_QWORD *)(i + 696) )
        {
          _InterlockedOr((volatile signed __int32 *)(i + 520), 0x4000u);
        }
        v6 = WaitOnPseudoEvent((PVOID *)(v8 + 16), a2);
        if ( v6 != 128
          || (v6 = xxxPollAndWaitForSingleObject(*(PVOID *)(v8 + 16), v15, a2),
              (v8 = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13)) != 0) )
        {
          *(_DWORD *)(v8 + 12) &= ~0x20000u;
          for ( j = *(_QWORD *)(v8 + 344); j; j = *(_QWORD *)(j + 696) )
          {
            _InterlockedAnd((volatile signed __int32 *)(j + 520), 0xFFFFBFFF);
          }
        }
        goto LABEL_12;
      }
    }
    UserSetLastError(1471);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
  }
  return 0xFFFFFFFFLL;
}

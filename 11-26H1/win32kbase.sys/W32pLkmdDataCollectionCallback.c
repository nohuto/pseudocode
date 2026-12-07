/*
 * XREFs of W32pLkmdDataCollectionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall W32pLkmdDataCollectionCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r8
  _QWORD *ProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int128 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+38h] [rbp-D0h]
  __int128 v17; // [rsp+48h] [rbp-C0h]
  _BYTE v18[192]; // [rsp+58h] [rbp-B0h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v18);
  EnterSharedCrit(1LL, 1LL, v8);
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(a5);
  if ( (!ProcessWin32Process || *ProcessWin32Process) && (*(_QWORD *)&v15 = ProcessWin32Process) != 0LL )
  {
    *((_QWORD *)&v15 + 1) = 0LL;
    LODWORD(v16) = 0;
    *((_QWORD *)&v16 + 1) = a1;
    *(_QWORD *)&v17 = a2;
    *((_QWORD *)&v17 + 1) = a3;
    v13 = _AddWin32TriageDataToDump((struct tagWIN32_TRIAGE_DATA *)&v15);
    if ( v13 >= 0 )
    {
      v13 = 0;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v18);
  return (unsigned int)v13;
}

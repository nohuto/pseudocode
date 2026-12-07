/*
 * XREFs of GetCurrentProcessAtomTable
 * Callers:
 *     DeleteStringPropertyAtoms
 *     UserGlobalAtomTableCallout
 *     W32CalloutDispatchWorker
 * Callees:
 *     ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 *     ReferenceWindowStation
 */

__int64 __fastcall GetCurrentProcessAtomTable(int *a1, void **a2)
{
  int v3; // edi
  char JobProcessAtomTable; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 CurrentProcess; // rax
  __int64 ProcessWin32WindowStation; // rax
  __int64 v10; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v12 = 0LL;
  JobProcessAtomTable = Win32JobObject::GetJobProcessAtomTable((Win32JobObject *)&v12, a2);
  v7 = v12;
  if ( JobProcessAtomTable )
  {
    if ( v12 )
    {
      v3 = 2;
    }
    else
    {
      v12 = 0LL;
      CurrentProcess = PsGetCurrentProcess(v6, v5);
      ProcessWin32WindowStation = PsGetProcessWin32WindowStation(CurrentProcess);
      if ( (int)ReferenceWindowStation((__int64)KeGetCurrentThread(), ProcessWin32WindowStation, v10, (__int64)&v12) >= 0 )
      {
        v3 = 1;
        v7 = *(_QWORD *)(v12 + 136);
      }
    }
  }
  if ( a1 )
  {
    *a1 = v3;
  }
  return v7;
}

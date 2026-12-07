/*
 * XREFs of ApiSetEnterEditionCrit
 * Callers:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     InputInitialize
 *     InputUnInitialize
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     rimDeviceResetApc
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEnterEditionCrit(__int64 a1)
{
  unsigned int v1; // ebx
  int (*v2)(void); // rax
  __int64 v3; // rcx
  unsigned int (*v4)(void); // rax

  v1 = 0;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3944LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v4 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 3952LL);
      if ( v4 )
      {
        return v4();
      }
    }
  }
  return v1;
}

/*
 * XREFs of ?GetRawInputData_NoUserCrit@@YAIPEAUHRAWINPUT__@@IPEAXPEAI@Z
 * Callers:
 *     NtUserGetRawInputData
 * Callees:
 *     ?GetRawInputData@RawInput@InputTraceLogging@@SAXPEAXIPEAUtagHIDDATA@@@Z
 *     ?GRID_CopyHidData@@YAIQEAUtagHIDDATA@@IREAXPEAI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall GetRawInputData_NoUserCrit(HRAWINPUT a1, int a2, void *a3, unsigned int *a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 i; // rbx
  unsigned int v10; // ebx

  v8 = PtiCurrent();
  i = *((_QWORD *)v8 + 142);
  if ( !i || *(HRAWINPUT *)i != a1 )
  {
    for ( i = *((_QWORD *)v8 + 146); i && *(HRAWINPUT *)i != a1; i = *(_QWORD *)(i + 32) )
    {
      ;
    }
  }
  if ( a3 )
  {
    InputTraceLogging::RawInput::GetRawInputData(a1, a2, (struct tagHIDDATA *)i);
  }
  if ( i )
  {
    return (unsigned int)GRID_CopyHidData((struct tagHIDDATA *const)i, a2, a3, a4);
  }
  else
  {
    v10 = -1;
    UserSetLastError(6);
  }
  return v10;
}

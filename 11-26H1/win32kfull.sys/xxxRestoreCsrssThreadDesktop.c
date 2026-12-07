/*
 * XREFs of xxxRestoreCsrssThreadDesktop
 * Callers:
 *     xxxHardErrorControl
 *     xxxQueryInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SendMsgCleanup
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSetThreadDesktop
 */

__int64 __fastcall xxxRestoreCsrssThreadDesktop(__int64 *a1, char a2)
{
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // edi
  void *v9; // rsi
  unsigned __int64 v11; // [rsp+20h] [rbp-48h]
  struct tagMSG v12; // [rsp+30h] [rbp-38h] BYREF

  v4 = PtiCurrent();
  memset(&v12, 0, sizeof(v12));
  v5 = *((_QWORD *)v4 + 61);
  if ( *a1 == v5 )
  {
    v8 = 0;
  }
  else
  {
    if ( v5 )
    {
      while ( 1 )
      {
        LODWORD(v11) = 3;
        if ( !(unsigned int)xxxInternalGetMessage(&v12, 0LL, 0, 0, v11, 0) )
        {
          break;
        }
        xxxDispatchMessage(&v12);
      }
      if ( (a2 & 1) != 0 )
      {
        SendMsgCleanup((__int64)v4, v6, v7);
      }
    }
    v8 = xxxSetThreadDesktop(0LL, *a1);
  }
  if ( *a1 )
  {
    ObfDereferenceObject((PVOID)*a1);
    *a1 = 0LL;
  }
  v9 = (void *)a1[1];
  if ( v9 )
  {
    SetHandleFlag(a1[1], 1LL, 0LL);
    ObCloseHandle(v9, 0);
    a1[1] = 0LL;
  }
  return v8;
}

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
  __int64 v6; // rdx
  unsigned int v7; // edi
  void *v8; // rsi
  unsigned __int64 v10; // [rsp+20h] [rbp-48h]
  struct tagMSG v11; // [rsp+30h] [rbp-38h] BYREF

  v4 = PtiCurrent();
  memset(&v11, 0, sizeof(v11));
  v5 = *((_QWORD *)v4 + 61);
  if ( *a1 == v5 )
  {
    v7 = 0;
  }
  else
  {
    if ( v5 )
    {
      while ( 1 )
      {
        LODWORD(v10) = 3;
        if ( !(unsigned int)xxxInternalGetMessage(&v11, 0LL, 0, 0, v10, 0) )
        {
          break;
        }
        xxxDispatchMessage(&v11);
      }
      if ( (a2 & 1) != 0 )
      {
        SendMsgCleanup((__int64)v4, v6);
      }
    }
    v7 = xxxSetThreadDesktop(0LL, *a1);
  }
  if ( *a1 )
  {
    ObfDereferenceObject((PVOID)*a1);
    *a1 = 0LL;
  }
  v8 = (void *)a1[1];
  if ( v8 )
  {
    SetHandleFlag(a1[1], 1LL, 0LL);
    ObCloseHandle(v8, 0);
    a1[1] = 0LL;
  }
  return v7;
}

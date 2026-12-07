/*
 * XREFs of NtUserProcessInkFeedbackCommand
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?ProcessInkFeedbackCommand@InkProcessor@@QEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserProcessInkFeedbackCommand(unsigned int a1, volatile void *a2, unsigned int a3)
{
  SIZE_T v3; // r15
  BOOL v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile void *v9; // rax
  void *v10; // rsi
  int v11; // edx
  __int64 v12; // r8
  int InkProcessor; // edi
  struct InkProcessor *v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v6 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v15, 1LL);
  if ( (_DWORD)v3 )
  {
    ProbeForRead(a2, v3, 1u);
    v9 = (volatile void *)Win32AllocPoolWithQuotaZInit(v3, 1768452949LL);
    v10 = (void *)v9;
    if ( v9 )
    {
      RtlCopyVolatileMemory(v9, a2, v3);
      if ( a1 < 5 )
      {
        v15 = 0LL;
        InkProcessor = GetInkProcessor(&v15, v11, v12);
        if ( InkProcessor >= 0 )
        {
          InkProcessor = InkProcessor::ProcessInkFeedbackCommand((__int64)v15, a1, (__int64)v10, (unsigned int)v3);
        }
      }
      else
      {
        InkProcessor = -1073741811;
      }
      Win32FreePool(v10);
      v6 = InkProcessor >= 0;
    }
    else
    {
      UserSetLastError(8);
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}

/*
 * XREFs of PspFindFirstThreadByTebValue
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsGetThreadId
 *     PsGetThreadTeb
 *     RtlReadULong64FromUser
 */

__int64 __fastcall PspFindFirstThreadByTebValue(
        __int64 BugCheckParameter1,
        unsigned __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  char v6; // r13
  unsigned __int64 v7; // rax
  __int64 ULong64FromUser; // r14
  struct _KTHREAD *i; // rdx
  _QWORD *NextProcessThread; // rax
  struct _KTHREAD *v11; // rbx
  _EX_RUNDOWN_REF *v12; // r12
  __int64 ThreadTeb; // rax
  char v14; // r15
  unsigned int v15; // ebx
  _OWORD v18[3]; // [rsp+60h] [rbp-78h] BYREF

  memset(v18, 0, sizeof(v18));
  v6 = 0;
  v7 = 6256LL;
  if ( *(_QWORD *)(BugCheckParameter1 + 784) )
  {
    v7 = 12336LL;
    if ( *(_WORD *)(BugCheckParameter1 + 1772) == 0x8664 )
    {
      v7 = 14448LL;
    }
  }
  if ( a2 >= v7 || v7 - a2 < 8 || (a2 & 7) != 0 )
  {
    v15 = -1073741811;
  }
  else
  {
    ULong64FromUser = 0LL;
    if ( (_KPROCESS *)BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v18);
      v6 = 1;
    }
    for ( i = 0LL; ; i = v11 )
    {
      NextProcessThread = PsGetNextProcessThread(BugCheckParameter1, i);
      v11 = (struct _KTHREAD *)NextProcessThread;
      if ( !NextProcessThread )
      {
        goto LABEL_16;
      }
      if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
      {
        v12 = (_EX_RUNDOWN_REF *)(NextProcessThread + 177);
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 177) )
        {
          ThreadTeb = PsGetThreadTeb((__int64)v11);
          if ( ThreadTeb )
          {
            v14 = 1;
            ULong64FromUser = RtlReadULong64FromUser(a2 + ThreadTeb);
          }
          else
          {
            v14 = 0;
          }
          ExReleaseRundownProtection_0(v12);
          if ( v14 )
          {
            if ( ULong64FromUser == a3 )
            {
              break;
            }
          }
        }
      }
    }
    if ( !v11 )
    {
LABEL_16:
      v15 = -1073741275;
      goto LABEL_19;
    }
    *a4 = (unsigned int)PsGetThreadId(v11);
    ObfDereferenceObjectWithTag(v11, 'nEsP');
    v15 = 0;
  }
LABEL_19:
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)v18, 0);
  }
  return v15;
}

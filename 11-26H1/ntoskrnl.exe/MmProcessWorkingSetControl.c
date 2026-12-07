/*
 * XREFs of MmProcessWorkingSetControl
 * Callers:
 *     NtSetInformationProcess
 *     VmpPauseResumeNotify
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiEmptyWorkingSet
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiLogWsEmptyControl
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsSwapProcessWorkingSet
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 */

__int64 __fastcall MmProcessWorkingSetControl(
        ULONG_PTR BugCheckParameter1,
        volatile void *a2,
        unsigned int a3,
        KPROCESSOR_MODE a4)
{
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  unsigned int v8; // ebx
  struct _KPROCESS *v9; // rdi
  int v10; // r14d
  char v11; // dl
  __int64 v12; // r8
  int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v17; // [rsp+50h] [rbp-68h] BYREF
  int v18; // [rsp+58h] [rbp-60h]
  _OWORD v19[3]; // [rsp+60h] [rbp-58h] BYREF

  Object[1] = (PVOID)BugCheckParameter1;
  v17 = 0LL;
  v18 = 0;
  Object[0] = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( a3 < 0xC )
  {
    return 3221225476LL;
  }
  if ( a4 )
  {
    RtlCopyFromUser(&v17, a2, 0xCuLL);
  }
  else
  {
    RtlCopyVolatileMemory(&v17, a2, 0xCuLL);
  }
  if ( (_DWORD)v17 != 3 )
  {
    return 3221225561LL;
  }
  if ( HIDWORD(v17) >= 2 )
  {
    return 3221225485LL;
  }
  if ( !HIDWORD(v17) && !SeSinglePrivilegeCheck(SeDebugPrivilege, a4) )
  {
    return 3221225569LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             0x2000u,
             (__int64)PsProcessType,
             a4,
             'sWmM',
             Object,
             0LL,
             0LL);
  v8 = result;
  if ( (int)result >= 0 )
  {
    v9 = (struct _KPROCESS *)Object[0];
    if ( KeGetCurrentThread()->ApcState.Process == Object[0] )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      KiStackAttachProcess((_KPROCESS *)Object[0], 0, (__int64)v19);
    }
    if ( HIDWORD(v17) )
    {
      if ( HIDWORD(v17) != 1 )
      {
LABEL_25:
        if ( v10 )
        {
          KiUnstackDetachProcess((__int64)v19, 0);
        }
        ObfDereferenceObjectWithTag(v9, 'sWmM');
        return v8;
      }
      v11 = v18;
      if ( (v18 & 0xFFFFFFC0) == 0 )
      {
        if ( ((v18 & 2) == 0) != !(v18 & 1) || (v18 & 8) != 0 && (v18 & 2) == 0 || (v18 & 0x10) != 0 && (v18 & 8) == 0 )
        {
          v8 = -1073741637;
          goto LABEL_25;
        }
        if ( *(_QWORD *)&qword_140E369A0 )
        {
          if ( **(_DWORD **)&qword_140E369A0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x10) != 0 )
            {
              v15 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
              if ( (v15 & 0x10) == v15 )
              {
                MiLogWsEmptyControl(v15, (__int64)&v9[2].ReadyListHead.Blink, v18);
                v11 = v18;
              }
            }
          }
        }
        v12 = v11 & 0x20;
        v13 = (v11 & 0x20) != 0 ? 4 : 0;
        if ( (v11 & 1) != 0 )
        {
          if ( (v11 & 8) != 0 )
          {
            SmStoreCompressionStart();
          }
          v8 = MiEmptyWorkingSetPrivatePagesByVa((__int64)&v9[2].ReadyListHead.Blink, v13, v12, v7);
          if ( (v18 & 8) != 0 )
          {
            SmStoreCompressionStop((v18 & 0x10) != 0);
          }
          goto LABEL_25;
        }
        if ( (v11 & 4) != 0 )
        {
          v13 = (_DWORD)v12 != 0 ? 5 : 1;
        }
        v14 = MiEmptyWorkingSet((__int64)&v9[2].ReadyListHead.Blink, v13);
        goto LABEL_32;
      }
    }
    else if ( (v18 & 0xFFFFFFFE) == 0 )
    {
      v14 = PsSwapProcessWorkingSet(v9, !(v18 & 1));
LABEL_32:
      v8 = v14;
      goto LABEL_25;
    }
    v8 = -1073741811;
    goto LABEL_25;
  }
  return result;
}

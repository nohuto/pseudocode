/*
 * XREFs of ExpRaiseHardError
 * Callers:
 *     ExRaiseHardError
 *     NtRaiseHardError
 * Callees:
 *     __security_check_cookie
 *     ExpSystemErrorHandler
 *     LpcSendWaitReceivePort
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     PsCaptureExceptionPort
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpRaiseHardError(
        unsigned int a1,
        unsigned int a2,
        int a3,
        const void *a4,
        char *a5,
        int a6,
        int *a7)
{
  _DWORD *CurrentServerSiloGlobals; // r14
  KPROCESSOR_MODE PreviousMode; // bl
  unsigned int v12; // edx
  char v14; // cl
  struct _KTHREAD *CurrentThread; // r9
  int v16; // r10d
  __int64 Process; // rcx
  void *v18; // rbx
  char v19; // di
  struct _KTHREAD *v20; // rcx
  unsigned int *Teb; // rcx
  int v22; // eax
  const void *v23; // r14
  int v24; // esi
  unsigned int v25; // ecx
  int v26; // edx
  bool v27; // zf
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  __int64 v30; // [rsp+30h] [rbp-348h]
  __int64 v32; // [rsp+70h] [rbp-308h] BYREF
  int v33; // [rsp+80h] [rbp-2F8h] BYREF
  __int16 v34; // [rsp+84h] [rbp-2F4h]
  unsigned int v35; // [rsp+A8h] [rbp-2D0h]
  __int64 v36; // [rsp+B0h] [rbp-2C8h]
  int v37; // [rsp+B8h] [rbp-2C0h]
  unsigned int v38; // [rsp+BCh] [rbp-2BCh]
  unsigned int v39; // [rsp+C0h] [rbp-2B8h]
  int v40; // [rsp+C4h] [rbp-2B4h]
  char v41[616]; // [rsp+C8h] [rbp-2B0h] BYREF

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *a7 = 0;
  if ( v12 > 0x4D )
  {
    return 3221225485LL;
  }
  v14 = 0;
  if ( a6 == 6 )
  {
    if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      ExReadyForErrors = 0;
    }
    CurrentServerSiloGlobals[216] = 2;
    v14 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  v16 = *(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x10;
  if ( !v16 && a1 >> 30 == 3 && (!CurrentServerSiloGlobals[216] || v14) )
  {
    ExpSystemErrorHandler(a1, a2, a3, a5, PreviousMode != 0);
    return 0LL;
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( Process == *((_QWORD *)CurrentServerSiloGlobals + 106) )
  {
    if ( a1 >> 30 == 3 )
    {
      ExpSystemErrorHandler(a1, a2, a3, a5, PreviousMode != 0);
    }
LABEL_37:
    *a7 = 0;
    return 0LL;
  }
  v18 = 0LL;
  v19 = 0;
  LOBYTE(v30) = 0;
  if ( !v16 && ((*(_BYTE *)(Process + 904) & 1) != 0 || (a1 & 0x10000000) != 0) )
  {
    v18 = PsCaptureExceptionPort(Process);
    if ( v18 )
    {
      v19 = 1;
      LOBYTE(v30) = 1;
    }
    else
    {
      v18 = (void *)*((_QWORD *)CurrentServerSiloGlobals + 107);
    }
  }
  if ( v18
    && ((v20 = KeGetCurrentThread(), (v20->MiscFlags & 0x400) != 0) || v20->ApcStateIndex == 1
      ? (Teb = 0LL)
      : (Teb = (unsigned int *)v20->Teb),
        Teb) )
  {
    v27 = (RtlReadULongFromUser(Teb + 1452) & 0x10) == 0;
    v22 = 0;
    if ( !v27 )
    {
      v22 = -1073741823;
    }
    HIDWORD(v30) = v22;
    v23 = a4;
    if ( v22 < 0 )
    {
      if ( v19 == 1 )
      {
        ObfDereferenceObject(v18);
      }
      v18 = 0LL;
    }
  }
  else
  {
    v23 = a4;
  }
  if ( !v18 )
  {
    goto LABEL_37;
  }
  memset_0(&v33, 0, 0x70uLL);
  v33 = 7340104;
  v34 = 9;
  v35 = a1 & 0xEFFFFFFF;
  v37 = a6;
  v40 = a3;
  v39 = a2;
  if ( v23 )
  {
    memmove(v41, v23, 8LL * a2);
  }
  v36 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v32 = 688LL;
  v24 = LpcSendWaitReceivePort(v18, 0x20000, (ULONG_PTR)&v33, (char *)&v33, &v32, 0LL, v30);
  if ( v19 == 1 )
  {
    ObfDereferenceObject(v18);
  }
  if ( v24 >= 0 )
  {
    v25 = v38;
    v26 = 5;
    if ( v38 > 5 )
    {
      v26 = v38;
      v25 = v38 - 6;
      v27 = v38 == 6;
    }
    else
    {
      if ( v38 == 5 )
      {
LABEL_52:
        *a7 = v26;
        return (unsigned int)v24;
      }
      v26 = v38;
      v27 = v38 == 0;
    }
    if ( !v27 )
    {
      v28 = v25 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 - 1 >= 2 )
          {
            v26 = 0;
          }
        }
      }
    }
    goto LABEL_52;
  }
  return (unsigned int)v24;
}

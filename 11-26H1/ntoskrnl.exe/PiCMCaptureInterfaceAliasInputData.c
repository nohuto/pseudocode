/*
 * XREFs of PiCMCaptureInterfaceAliasInputData
 * Callers:
 *     PiCMGetDeviceInterfaceAlias
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureInterfaceAliasInputData(volatile void *Source, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r15d
  char PreviousMode; // r12
  int UserModeCallersCopy; // ebx
  _QWORD *v8; // r14
  volatile void *v9; // rdx
  unsigned int v10; // r8d
  _OWORD Destination[2]; // [rsp+48h] [rbp-60h] BYREF
  int v13; // [rsp+68h] [rbp-40h]

  memset(Destination, 0, sizeof(Destination));
  v13 = 0;
  v5 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !Source || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    goto LABEL_23;
  }
  UserModeCallersCopy = 0;
  if ( a3 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a2 >= 0x24 && (RtlCopyFromUser(Destination, Source, 0x24uLL), LODWORD(Destination[0]) == 36) )
    {
      *(_DWORD *)a4 = 40;
      *(_DWORD *)(a4 + 4) = DWORD1(Destination[0]);
      *(_OWORD *)(a4 + 8) = *(_OWORD *)((char *)Destination + 8);
      *(_QWORD *)(a4 + 24) = DWORD2(Destination[1]);
      *(_DWORD *)(a4 + 32) = HIDWORD(Destination[1]);
      *(_DWORD *)(a4 + 36) = v13;
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  else
  {
    if ( ((unsigned __int8)Source & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a2 >= 0x28 )
    {
      RtlCopyFromUser((volatile void *)a4, Source, 0x28uLL);
      if ( *(_DWORD *)a4 != 40 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  if ( UserModeCallersCopy >= 0 )
  {
    v8 = (_QWORD *)(a4 + 24);
    v9 = *(volatile void **)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v10 = *(_DWORD *)(a4 + 32);
    if ( v9 )
    {
      if ( v10 - 2 <= 0xFFFD )
      {
        v5 = 1;
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 24), v9, v10, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v8 = 0LL;
          *(_DWORD *)(a4 + 32) = 0;
          v5 = 0;
        }
        else
        {
          *(_WORD *)(*v8 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 32) >> 1) - 2) = 0;
        }
LABEL_23:
        if ( UserModeCallersCopy >= 0 )
        {
          return (unsigned int)UserModeCallersCopy;
        }
        goto LABEL_24;
      }
    }
    else if ( !v10 )
    {
      goto LABEL_23;
    }
    UserModeCallersCopy = -1073741811;
  }
LABEL_24:
  if ( v5 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 24));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}

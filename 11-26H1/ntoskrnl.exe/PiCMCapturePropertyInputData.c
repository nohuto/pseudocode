/*
 * XREFs of PiCMCapturePropertyInputData
 * Callers:
 *     PiCMHandleIoctl
 *     PiCMSetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCapturePropertyInputData(volatile void *Source, unsigned int a2, int a3, __int64 a4)
{
  int v6; // r11d
  char PreviousMode; // r8
  int UserModeCallersCopy; // edi
  _QWORD *v9; // r15
  volatile void *v10; // rdx
  unsigned int v11; // ecx
  char v12; // si
  volatile void *v13; // rax
  unsigned int *v14; // r15
  char v16; // [rsp+30h] [rbp-98h]
  int v17; // [rsp+34h] [rbp-94h]
  int v18; // [rsp+3Ch] [rbp-8Ch]
  _OWORD Destination[3]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+90h] [rbp-38h]

  memset(Destination, 0, sizeof(Destination));
  v20 = 0LL;
  v6 = 0;
  v17 = 0;
  v18 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v16 = PreviousMode;
  if ( !Source || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    v12 = PreviousMode;
    goto LABEL_33;
  }
  UserModeCallersCopy = 0;
  if ( a3 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a2 >= 0x38
      && (RtlCopyFromUser(Destination, Source, 0x38uLL), PreviousMode = v16, v6 = 0, LODWORD(Destination[0]) == 56) )
    {
      *(_DWORD *)a4 = 72;
      *(_QWORD *)(a4 + 4) = *(_QWORD *)((char *)Destination + 4);
      *(_QWORD *)(a4 + 16) = HIDWORD(Destination[0]);
      *(_DWORD *)(a4 + 24) = Destination[1];
      *(_OWORD *)(a4 + 28) = *(_OWORD *)((char *)&Destination[1] + 4);
      *(_QWORD *)(a4 + 44) = *(_QWORD *)((char *)&Destination[2] + 4);
      *(_QWORD *)(a4 + 56) = HIDWORD(Destination[2]);
      *(_QWORD *)(a4 + 64) = v20;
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
    if ( a2 >= 0x48 )
    {
      RtlCopyFromUser((volatile void *)a4, Source, 0x48uLL);
      if ( *(_DWORD *)a4 != 72 )
      {
        UserModeCallersCopy = -1073741811;
      }
      PreviousMode = v16;
      v6 = 0;
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  if ( UserModeCallersCopy < 0 )
  {
LABEL_32:
    v12 = v16;
    goto LABEL_33;
  }
  v9 = (_QWORD *)(a4 + 16);
  v10 = *(volatile void **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 24);
  if ( v10 )
  {
    if ( v11 - 2 > 0xFFFD )
    {
      goto LABEL_21;
    }
    UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 16), v10, v11, 2, PreviousMode, 1);
    if ( UserModeCallersCopy < 0 )
    {
      *v9 = 0LL;
      *(_DWORD *)(a4 + 24) = 0;
      v6 = 0;
    }
    else
    {
      v6 = 1;
      v17 = 1;
      *(_WORD *)(*v9 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
    }
  }
  else if ( v11 )
  {
    goto LABEL_21;
  }
  v13 = *(volatile void **)(a4 + 56);
  *(_QWORD *)(a4 + 56) = 0LL;
  v14 = (unsigned int *)(a4 + 64);
  if ( v13 )
  {
    if ( *v14 )
    {
      v12 = v16;
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 56), v13, *v14, 1, v16, 1);
      v6 = v17;
      if ( UserModeCallersCopy < 0 )
      {
        *(_QWORD *)(a4 + 56) = 0LL;
        *v14 = 0;
        v18 = 0;
      }
      else
      {
        v18 = 1;
      }
LABEL_33:
      if ( UserModeCallersCopy >= 0 )
      {
        return (unsigned int)UserModeCallersCopy;
      }
      goto LABEL_34;
    }
    if ( *v14 )
    {
      goto LABEL_32;
    }
  }
  else if ( !*(_DWORD *)(a4 + 64) )
  {
    goto LABEL_32;
  }
LABEL_21:
  UserModeCallersCopy = -1073741811;
  v12 = v16;
LABEL_34:
  if ( v6 )
  {
    PiControlFreeUserModeCallersBuffer(v12, *(void **)(a4 + 16));
  }
  if ( v18 )
  {
    PiControlFreeUserModeCallersBuffer(v12, *(void **)(a4 + 56));
  }
  memset_0((void *)a4, 0, 0x48uLL);
  return (unsigned int)UserModeCallersCopy;
}

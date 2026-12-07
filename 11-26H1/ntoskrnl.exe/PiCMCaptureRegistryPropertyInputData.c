/*
 * XREFs of PiCMCaptureRegistryPropertyInputData
 * Callers:
 *     PiCMHandleIoctl
 *     PiCMSetRegistryProperty
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureRegistryPropertyInputData(volatile void *Source, unsigned int a2, int a3, __int64 a4)
{
  int v6; // r10d
  char PreviousMode; // r8
  int UserModeCallersCopy; // edi
  _QWORD *v9; // r15
  volatile void *v10; // rdx
  unsigned int v11; // ecx
  char v12; // r14
  volatile void *v13; // rax
  unsigned int *v14; // r15
  int v16; // [rsp+34h] [rbp-64h]
  int v17; // [rsp+3Ch] [rbp-5Ch]
  __int128 Destination; // [rsp+48h] [rbp-50h] BYREF
  __int128 v19; // [rsp+58h] [rbp-40h]
  __int64 v20; // [rsp+68h] [rbp-30h]
  char v21; // [rsp+A0h] [rbp+8h]

  Destination = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = 0;
  v16 = 0;
  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v21 = PreviousMode;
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
    if ( a2 >= 0x28
      && (RtlCopyFromUser(&Destination, Source, 0x28uLL), PreviousMode = v21, v6 = 0, (_DWORD)Destination == 40) )
    {
      *(_DWORD *)a4 = 56;
      *(_QWORD *)(a4 + 4) = *(_QWORD *)((char *)&Destination + 4);
      *(_QWORD *)(a4 + 16) = HIDWORD(Destination);
      *(_QWORD *)(a4 + 24) = v19;
      *(_DWORD *)(a4 + 32) = DWORD2(v19);
      *(_QWORD *)(a4 + 40) = HIDWORD(v19);
      *(_QWORD *)(a4 + 48) = v20;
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
    if ( a2 >= 0x38 )
    {
      RtlCopyFromUser((volatile void *)a4, Source, 0x38uLL);
      if ( *(_DWORD *)a4 != 56 )
      {
        UserModeCallersCopy = -1073741811;
      }
      PreviousMode = v21;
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
    v12 = v21;
    goto LABEL_33;
  }
  v9 = (_QWORD *)(a4 + 16);
  v10 = *(volatile void **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 24);
  if ( v10 )
  {
    if ( v11 - 2 > 0x18E )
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
      v16 = 1;
      *(_WORD *)(*v9 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
    }
  }
  else if ( v11 )
  {
    goto LABEL_21;
  }
  v13 = *(volatile void **)(a4 + 40);
  *(_QWORD *)(a4 + 40) = 0LL;
  v14 = (unsigned int *)(a4 + 48);
  if ( v13 )
  {
    if ( *v14 )
    {
      v12 = v21;
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 40), v13, *v14, 1, v21, 1);
      v6 = v16;
      if ( UserModeCallersCopy < 0 )
      {
        *(_QWORD *)(a4 + 40) = 0LL;
        *v14 = 0;
        v17 = 0;
      }
      else
      {
        v17 = 1;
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
  else if ( !*v14 )
  {
    goto LABEL_32;
  }
LABEL_21:
  UserModeCallersCopy = -1073741811;
  v12 = v21;
LABEL_34:
  if ( v6 )
  {
    PiControlFreeUserModeCallersBuffer(v12, *(void **)(a4 + 16));
  }
  if ( v17 )
  {
    PiControlFreeUserModeCallersBuffer(v12, *(void **)(a4 + 40));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}

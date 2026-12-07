/*
 * XREFs of PiCMCaptureObjectInputData
 * Callers:
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceStatus
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMQueryRemove
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureObjectInputData(volatile void *Source, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r15d
  char PreviousMode; // r12
  int UserModeCallersCopy; // ebx
  _QWORD *v8; // r14
  volatile void *v9; // rdx
  unsigned int v10; // r8d
  _DWORD Destination[20]; // [rsp+38h] [rbp-50h] BYREF

  memset(Destination, 0, 28);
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
    if ( a2 >= 0x1C && (RtlCopyFromUser(Destination, Source, 0x1CuLL), Destination[0] == 28) )
    {
      *(_DWORD *)a4 = 40;
      *(_DWORD *)(a4 + 4) = Destination[1];
      *(_DWORD *)(a4 + 8) = Destination[2];
      *(_QWORD *)(a4 + 16) = Destination[3];
      *(_DWORD *)(a4 + 24) = Destination[4];
      *(_DWORD *)(a4 + 28) = Destination[5];
      *(_DWORD *)(a4 + 32) = Destination[6];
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
    v8 = (_QWORD *)(a4 + 16);
    v9 = *(volatile void **)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    v10 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      if ( v10 - 2 <= 0xFFFD )
      {
        v5 = 1;
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 16), v9, v10, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v8 = 0LL;
          *(_DWORD *)(a4 + 24) = 0;
          v5 = 0;
        }
        else
        {
          *(_WORD *)(*v8 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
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
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 16));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}

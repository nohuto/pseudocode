/*
 * XREFs of PiCMCaptureCreateDeviceInputData
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureCreateDeviceInputData(volatile void *Source, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r10d
  char PreviousMode; // r13
  int UserModeCallersCopy; // ebx
  _QWORD *v8; // r15
  volatile void *v9; // rdx
  unsigned int v10; // ecx
  _QWORD *v11; // r15
  volatile void *v12; // rdx
  unsigned int v13; // ecx
  int v15; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+38h] [rbp-60h]
  _DWORD Destination[20]; // [rsp+48h] [rbp-50h] BYREF

  memset(Destination, 0, 28);
  v5 = 0;
  v15 = 0;
  v16 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !Source || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    goto LABEL_30;
  }
  UserModeCallersCopy = 0;
  if ( a3 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a2 >= 0x1C && (RtlCopyFromUser(Destination, Source, 0x1CuLL), v5 = 0, Destination[0] == 28) )
    {
      *(_DWORD *)a4 = 40;
      *(_DWORD *)(a4 + 4) = Destination[1];
      *(_QWORD *)(a4 + 8) = Destination[2];
      *(_DWORD *)(a4 + 16) = Destination[3];
      *(_QWORD *)(a4 + 24) = Destination[4];
      *(_DWORD *)(a4 + 32) = Destination[5];
      *(_DWORD *)(a4 + 36) = Destination[6];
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
      v5 = 0;
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  if ( UserModeCallersCopy >= 0 )
  {
    v8 = (_QWORD *)(a4 + 8);
    v9 = *(volatile void **)(a4 + 8);
    *(_QWORD *)(a4 + 8) = 0LL;
    v10 = *(_DWORD *)(a4 + 16);
    if ( v9 )
    {
      if ( v10 - 2 <= 0x18E )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)(a4 + 8), v9, v10, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v8 = 0LL;
          *(_DWORD *)(a4 + 16) = 0;
          v5 = 0;
        }
        else
        {
          v5 = 1;
          v15 = 1;
          *(_WORD *)(*v8 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 16) >> 1) - 2) = 0;
        }
LABEL_22:
        v11 = (_QWORD *)(a4 + 24);
        v12 = *(volatile void **)(a4 + 24);
        *(_QWORD *)(a4 + 24) = 0LL;
        v13 = *(_DWORD *)(a4 + 32);
        if ( v12 )
        {
          if ( v13 - 2 <= 0x18E )
          {
            UserModeCallersCopy = PiControlMakeUserModeCallersCopy(
                                    (volatile void **)(a4 + 24),
                                    v12,
                                    v13,
                                    2,
                                    PreviousMode,
                                    1);
            v5 = v15;
            if ( UserModeCallersCopy < 0 )
            {
              *v11 = 0LL;
              *(_DWORD *)(a4 + 32) = 0;
              v16 = 0;
            }
            else
            {
              v16 = 1;
              *(_WORD *)(*v11 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 32) >> 1) - 2) = 0;
            }
LABEL_30:
            if ( UserModeCallersCopy >= 0 )
            {
              return (unsigned int)UserModeCallersCopy;
            }
            goto LABEL_31;
          }
        }
        else if ( !v13 )
        {
          goto LABEL_30;
        }
      }
    }
    else if ( !v10 )
    {
      goto LABEL_22;
    }
    UserModeCallersCopy = -1073741811;
  }
LABEL_31:
  if ( v5 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 8));
  }
  if ( v16 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 24));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}

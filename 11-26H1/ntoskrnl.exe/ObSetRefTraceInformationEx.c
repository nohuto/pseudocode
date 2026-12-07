/*
 * XREFs of ObSetRefTraceInformationEx
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ObSetRefTraceInformationEx(volatile void *Source, unsigned int a2)
{
  KPROCESSOR_MODE PreviousMode; // r14
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned int started; // eax
  char v11; // bl
  size_t v12; // rsi
  PVOID v13; // rax
  int v14; // edx
  int v15; // eax
  int v16; // esi
  unsigned __int16 v17; // bx
  PVOID Memory; // rax
  PVOID P[2]; // [rsp+40h] [rbp-78h] BYREF
  PVOID v21[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-58h] BYREF
  __int128 v23; // [rsp+70h] [rbp-48h]
  _BYTE v24[28]; // [rsp+80h] [rbp-38h] BYREF
  int v25; // [rsp+9Ch] [rbp-1Ch]

  Destination = 0LL;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  *(_OWORD *)v21 = 0LL;
  *(_OWORD *)P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
  {
    v5 = -1073741790;
    goto LABEL_37;
  }
  if ( a2 < 0x40 )
  {
    goto LABEL_4;
  }
  if ( PreviousMode )
  {
    RtlCopyFromUser(&Destination, Source, 0x40uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x40uLL);
  }
  if ( (_DWORD)Destination != 2 )
  {
    goto LABEL_4;
  }
  LOBYTE(v7) = v23;
  if ( (v23 & 1) == 0 )
  {
    started = ObpStopRuntimeStackTrace(v7, v6, v8, v9);
LABEL_11:
    v5 = started;
    goto LABEL_37;
  }
  v11 = (unsigned __int8)v23 >> 1;
  if ( (v23 & 4) == 0 )
  {
    v14 = 2;
    v15 = 130;
    goto LABEL_25;
  }
  if ( !*(_WORD *)&v24[8] )
  {
LABEL_23:
    v14 = 18;
    v15 = 146;
LABEL_25:
    if ( (v7 & 8) == 0 )
    {
      v15 = v14;
    }
    v16 = v15 | ((v11 & 1) << 6);
    v17 = WORD4(v23);
    if ( !WORD4(v23) )
    {
      goto LABEL_36;
    }
    if ( (BYTE8(v23) & 1) == 0 )
    {
      if ( WORD4(v23) >= 0x80u )
      {
        v17 = 126;
      }
      LOWORD(P[0]) = v17;
      WORD1(P[0]) = v17 + 2;
      Memory = ObpTraceAllocateMemory((unsigned __int16)(v17 + 2));
      P[1] = Memory;
      if ( !Memory )
      {
        goto LABEL_18;
      }
      if ( PreviousMode )
      {
        RtlCopyFromUser(Memory, *(volatile void **)v24, v17);
      }
      else
      {
        RtlCopyVolatileMemory(Memory, *(const volatile void **)v24, v17);
      }
      v16 |= 0x20u;
LABEL_36:
      started = ObpStartRuntimeStackTraceEx(
                  v16,
                  (unsigned __int16 *)v21,
                  (UNICODE_STRING *)P,
                  *((struct _KLOCK_ENTRIES **)&Destination + 1),
                  *(int *)&v24[24],
                  v25);
      goto LABEL_11;
    }
LABEL_4:
    v5 = -1073741811;
    goto LABEL_37;
  }
  if ( (v24[8] & 1) != 0 )
  {
    goto LABEL_4;
  }
  v12 = *(unsigned __int16 *)&v24[8];
  if ( ((((unsigned __int64)*(unsigned __int16 *)&v24[8] >> 1) % 5) & 0xFFFFFFFFFFFFFFFBuLL) != 0
    || *(_WORD *)&v24[8] >= 0xFFFEu )
  {
    goto LABEL_4;
  }
  LOWORD(v21[0]) = *(_WORD *)&v24[8];
  WORD1(v21[0]) = *(_WORD *)&v24[8] + 2;
  v13 = ObpTraceAllocateMemory((unsigned __int16)(*(_WORD *)&v24[8] + 2));
  v21[1] = v13;
  if ( v13 )
  {
    if ( PreviousMode )
    {
      RtlCopyFromUser(v13, *(volatile void **)&v24[16], v12);
    }
    else
    {
      RtlCopyVolatileMemory(v13, *(const volatile void **)&v24[16], v12);
    }
    LOBYTE(v7) = v23;
    goto LABEL_23;
  }
LABEL_18:
  v5 = -1073741801;
LABEL_37:
  if ( P[1] )
  {
    ObpTraceFreeMemory(P[1]);
  }
  if ( v21[1] )
  {
    ObpTraceFreeMemory(v21[1]);
  }
  return v5;
}

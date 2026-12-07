/*
 * XREFs of ObpStartRuntimeStackTrace
 * Callers:
 *     ObSetRefTraceInformation
 * Callees:
 *     ObpStartRuntimeStackTraceEx
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ObpStartRuntimeStackTrace(__int64 a1)
{
  int v2; // esi
  char PreviousMode; // r12
  unsigned __int16 v4; // r8
  size_t v5; // rbx
  PVOID v6; // rax
  unsigned int started; // ebx
  volatile void *v8; // rdx
  unsigned __int16 v9; // bx
  _WORD *Memory; // rax
  _WORD *v12; // r14
  size_t v13; // r8
  volatile void *v14; // rdx
  int v15; // ecx
  PVOID P[2]; // [rsp+38h] [rbp-60h] BYREF
  PVOID v17[2]; // [rsp+48h] [rbp-50h] BYREF

  v2 = 0;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v4 = *(_WORD *)(a1 + 24);
  if ( !v4 )
  {
LABEL_11:
    v9 = *(_WORD *)(a1 + 8);
    if ( v9 )
    {
      if ( (v9 & 1) != 0 )
      {
        return 3221225485LL;
      }
      LOWORD(P[0]) = *(_WORD *)(a1 + 8);
      if ( v9 >= 0x80u )
      {
        v9 = 126;
        LOWORD(P[0]) = 126;
      }
      WORD1(P[0]) = v9 + 2;
      Memory = ObpTraceAllocateMemory((unsigned __int16)(v9 + 2));
      v12 = Memory;
      P[1] = Memory;
      if ( !Memory )
      {
        goto LABEL_6;
      }
      v13 = *(unsigned __int16 *)(a1 + 8);
      v14 = *(volatile void **)(a1 + 16);
      if ( PreviousMode )
      {
        RtlCopyFromUser(Memory, v14, v13);
      }
      else
      {
        RtlCopyVolatileMemory(Memory, v14, v13);
      }
      v12[(unsigned __int64)v9 >> 1] = 0;
      v2 |= 0x20u;
    }
    if ( v2 )
    {
      v15 = v2 | 0x40;
      if ( !*(_BYTE *)(a1 + 1) )
      {
        v15 = v2;
      }
      started = ObpStartRuntimeStackTraceEx(v15, (unsigned __int16 *)v17, (UNICODE_STRING *)P, 0LL, 0xFFFF, 0);
      goto LABEL_26;
    }
LABEL_14:
    started = -1073741811;
    goto LABEL_26;
  }
  if ( (v4 & 1) != 0 )
  {
    goto LABEL_14;
  }
  v5 = *(unsigned __int16 *)(a1 + 24);
  if ( (((v5 >> 1) % 5) & 0xFFFFFFFFFFFFFFFBuLL) != 0 || v4 >= 0xFFFEu )
  {
    goto LABEL_14;
  }
  LOWORD(v17[0]) = *(_WORD *)(a1 + 24);
  WORD1(v17[0]) = v4 + 2;
  v6 = ObpTraceAllocateMemory((unsigned __int16)(v4 + 2));
  v17[1] = v6;
  if ( v6 )
  {
    v8 = *(volatile void **)(a1 + 32);
    if ( PreviousMode )
    {
      RtlCopyFromUser(v6, v8, v5);
    }
    else
    {
      RtlCopyVolatileMemory(v6, v8, v5);
    }
    v2 = 16;
    goto LABEL_11;
  }
LABEL_6:
  started = -1073741801;
LABEL_26:
  if ( P[1] )
  {
    ObpTraceFreeMemory(P[1]);
  }
  if ( v17[1] )
  {
    ObpTraceFreeMemory(v17[1]);
  }
  return started;
}

/*
 * XREFs of ReadConsoleOutputInternal @ 0x180072F44
 * Callers:
 *     ReadConsoleOutputW @ 0x180072F20 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x1800A9DE0 (ReadConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C23C (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x180073374 (CopyRectangle.c)
 */

__int64 __fastcall ReadConsoleOutputInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int16 *a5,
        char a6)
{
  __int16 v7; // bx
  __int16 v8; // r10
  __int16 v9; // r11
  unsigned int v10; // r9d
  __int16 v11; // dx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  char *v14; // rbx
  NTSTATUS v15; // edi
  char v17; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-61h] BYREF
  PVOID P; // [rsp+58h] [rbp-59h]
  _BYTE v20[8]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v21; // [rsp+70h] [rbp-41h]
  char v22; // [rsp+78h] [rbp-39h]
  __int16 v24; // [rsp+120h] [rbp+6Fh]

  v24 = a4;
  v22 = a6;
  v7 = *a5;
  v8 = a5[2] - *a5 + 1;
  if ( v8 > (__int16)a3 - (__int16)a4 )
    v8 = a3 - a4;
  v9 = a5[1];
  v10 = HIWORD(a4);
  v11 = a5[3] - v9 + 1;
  v12 = HIWORD(a3);
  if ( v11 > (__int16)v12 - (__int16)v10 )
    v11 = v12 - v10;
  LOWORD(v21) = *a5;
  WORD1(v21) = v9;
  WORD2(v21) = v8 + v7 - 1;
  HIWORD(v21) = v11 + v9 - 1;
  v13 = 4 * v8 * v11;
  v18 = v13;
  if ( v13 <= 4 )
  {
    v14 = &v17;
    P = &v17;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    v14 = (char *)P;
    if ( !P )
    {
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
  }
  v15 = ConsoleCallServerWithBuffers(a1, (__int64)v20, 33554451LL, 10, 0LL, 0, (__int64)&v18, 1);
  if ( v15 >= 0 )
  {
    if ( (__int16)v21 > SWORD2(v21) || SWORD1(v21) > SHIWORD(v21) )
      v15 = -1073741808;
    else
      CopyRectangle(v14, a3, v21 - *a5 + v24);
  }
  if ( v14 != &v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v21;
  if ( v15 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v15);
  return 0LL;
}

/*
 * XREFs of ConsoleCallServerGeneric @ 0x18000C568
 * Callers:
 *     GetConsoleInput @ 0x18000C164 (GetConsoleInput.c)
 *     ConsoleCallServerWithBuffers @ 0x18000C23C (ConsoleCallServerWithBuffers.c)
 *     WriteConsoleInternal @ 0x18000C310 (WriteConsoleInternal.c)
 *     GetConsoleTitleInternal @ 0x18000C434 (GetConsoleTitleInternal.c)
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 *     ReadConsoleInternal @ 0x1800AA864 (ReadConsoleInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9)
{
  unsigned int v10; // r14d
  __int64 v11; // rcx
  unsigned int v14; // r10d
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  char *v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-98h]
  unsigned int v25; // [rsp+6Ch] [rbp-94h]
  int v26; // [rsp+70h] [rbp-90h]
  _QWORD v27[2]; // [rsp+78h] [rbp-88h]
  char v28; // [rsp+88h] [rbp-78h] BYREF

  v10 = a7 + a9 + 2;
  if ( v10 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v27[0] = a3;
  *a3 = a4;
  v11 = 2LL * (a7 + 1);
  a3[1] = a5;
  v26 = a5 + 8;
  v27[v11] = a3 + 2;
  LODWORD(v27[v11]) = a5;
  v25 = a9 + 1;
  InputBuffer = a2;
  v24 = a7 + 1;
  if ( a7 )
  {
    v19 = &v28;
    v20 = a7;
    do
    {
      v21 = *a6;
      a6 += 4;
      *((_DWORD *)v19 - 2) = v21;
      *(_QWORD *)v19 = *((_QWORD *)a6 - 1);
      v19 += 16;
      --v20;
    }
    while ( v20 );
  }
  if ( a9 )
  {
    v14 = a7 + 2;
    v15 = a9;
    do
    {
      v16 = *a8;
      a8 += 4;
      v17 = v14++;
      v17 *= 2LL;
      LODWORD(v27[v17]) = v16;
      v27[v17] = *((_QWORD *)a8 - 1);
      --v15;
    }
    while ( v15 );
  }
  return NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (v10 + 1),
           0LL,
           0);
}

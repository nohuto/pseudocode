/*
 * XREFs of PspProcessSuspendThreadParameters
 * Callers:
 *     NtChangeThreadState
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspProcessSuspendThreadParameters(int a1, __int64 a2, unsigned int a3, char a4, int *a5)
{
  char v7; // r14
  unsigned int v8; // ebx
  unsigned int v9; // edi
  int v10; // edx
  volatile void *v12; // rdx
  char v13; // cl
  int v14; // edx
  _OWORD Destination[5]; // [rsp+28h] [rbp-50h] BYREF

  v7 = a1;
  *(_OWORD *)a5 = 0LL;
  if ( (a1 & 0xFFFFFFFE) != 0 || (a3 & 0xF) != 0 )
  {
    return 3221225485LL;
  }
  v8 = a3 >> 4;
  v9 = 0;
  LOBYTE(v10) = 0;
  while ( v9 < v8 )
  {
    Destination[0] = 0LL;
    v12 = (volatile void *)(a2 + 16LL * v9);
    if ( a4 )
    {
      RtlCopyFromUser(Destination, v12, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, v12, 0x10uLL);
    }
    if ( *(_QWORD *)&Destination[0] >> 8 )
    {
      return 3221225485LL;
    }
    v13 = Destination[0];
    if ( !LOBYTE(Destination[0]) )
    {
      return 3221225485LL;
    }
    if ( (Destination[0] & 0xFE) != 0 )
    {
      return 3221225485LL;
    }
    v14 = *a5;
    if ( (*a5 & (1 << SLOBYTE(Destination[0]))) != 0 )
    {
      return 3221225485LL;
    }
    if ( LOBYTE(Destination[0]) == 1LL )
    {
      *((_QWORD *)a5 + 1) = *((_QWORD *)&Destination[0] + 1);
    }
    v10 = (1 << v13) | v14;
    *a5 = v10;
    ++v9;
  }
  return (v7 & 1) == 0 && (v10 & 2) != 0 ? 0xC000000D : 0;
}

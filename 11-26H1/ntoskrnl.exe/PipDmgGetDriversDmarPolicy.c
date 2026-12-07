/*
 * XREFs of PipDmgGetDriversDmarPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     __security_check_cookie
 *     PipDmgGetDriverDmarCompatLevel
 */

__int64 __fastcall PipDmgGetDriversDmarPolicy(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  __int64 *v4; // rsi
  int DriverDmarCompatLevel; // eax
  bool v7; // cf
  __int128 v8; // [rsp+20h] [rbp-48h]

  v1 = 0LL;
  v8 = 0LL;
  v3 = 1;
  do
  {
    v4 = *(__int64 **)(a1 + 8 * v1 + 16);
    while ( v4 )
    {
      DriverDmarCompatLevel = PipDmgGetDriverDmarCompatLevel(*v4);
      v4 = (__int64 *)v4[1];
      ++*((_DWORD *)&v8 + DriverDmarCompatLevel);
    }
    ++v1;
  }
  while ( v1 != 6 );
  if ( !DWORD1(v8) )
  {
    if ( HIDWORD(v8) )
    {
      v7 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 720LL) + 16LL) & 0x24) != 0;
    }
    else
    {
      v7 = DWORD2(v8) != 0;
    }
    return v7 ? 2 : 0;
  }
  return v3;
}

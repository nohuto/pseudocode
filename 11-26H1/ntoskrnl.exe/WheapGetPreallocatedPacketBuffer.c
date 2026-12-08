/*
 * XREFs of WheapGetPreallocatedPacketBuffer
 * Callers:
 *     WheapInitErrorReportDeviceDriver
 * Callees:
 *     WheapErrDescIsDeviceDriver
 *     WheapGetErrorSource
 */

volatile signed __int32 *__fastcall WheapGetPreallocatedPacketBuffer(unsigned int a1, _QWORD *a2)
{
  __int64 *ErrorSource; // rax
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  volatile signed __int32 *v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // r9d
  __int64 v11; // rdi
  __int64 v12; // r10
  volatile signed __int32 v13; // ett

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  if ( WheapErrDescIsDeviceDriver((unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL)) )
  {
    v5 = 64LL;
    if ( v4 )
    {
      v5 = v4 + 160;
    }
    v6 = *(unsigned int *)v5;
    v7 = 72LL;
    if ( v4 )
    {
      v7 = v4 + 168;
    }
    v8 = *(volatile signed __int32 **)v7;
    v9 = 144LL;
    if ( v4 )
    {
      v9 = v4 + 240;
    }
    v10 = 0;
    v11 = *(_QWORD *)v9;
    v12 = 68LL;
    if ( v4 )
    {
      v12 = v4 + 164;
    }
    while ( v10 < *(_DWORD *)v12 )
    {
      if ( (*v8 & 0xF0000000) != 0x80000000 )
      {
        v13 = *v8;
        if ( v13 == _InterlockedCompareExchange(v8, *v8 | 0x80000000, *v8) )
        {
          if ( a2 )
          {
            *a2 = v11 + 104LL * v10;
          }
          return v8;
        }
      }
      v8 = (volatile signed __int32 *)((char *)v8 + v6);
      ++v10;
    }
  }
  return 0LL;
}

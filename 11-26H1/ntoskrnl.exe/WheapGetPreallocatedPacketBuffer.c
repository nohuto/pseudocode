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
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  volatile signed __int32 *v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // r10
  volatile signed __int32 v14; // ett

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  if ( WheapErrDescIsDeviceDriver((unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL), v4) )
  {
    v6 = 64LL;
    if ( v5 )
    {
      v6 = v5 + 160;
    }
    v7 = *(unsigned int *)v6;
    v8 = 72LL;
    if ( v5 )
    {
      v8 = v5 + 168;
    }
    v9 = *(volatile signed __int32 **)v8;
    v10 = 144LL;
    if ( v5 )
    {
      v10 = v5 + 240;
    }
    v11 = 0;
    v12 = *(_QWORD *)v10;
    v13 = 68LL;
    if ( v5 )
    {
      v13 = v5 + 164;
    }
    while ( v11 < *(_DWORD *)v13 )
    {
      if ( (*v9 & 0xF0000000) != 0x80000000 )
      {
        v14 = *v9;
        if ( v14 == _InterlockedCompareExchange(v9, *v9 | 0x80000000, *v9) )
        {
          if ( a2 )
          {
            *a2 = v12 + 104LL * v11;
          }
          return v9;
        }
      }
      v9 = (volatile signed __int32 *)((char *)v9 + v7);
      ++v11;
    }
  }
  return 0LL;
}

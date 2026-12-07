/*
 * XREFs of EtwpTrackProviderRegistration
 * Callers:
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpProviderArrivalCallback
 *     EtwpReleaseLoggerContext
 */

void __fastcall EtwpTrackProviderRegistration(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // si
  __int64 v4; // r13
  unsigned int *v5; // rax
  unsigned int *v6; // rdi
  unsigned int i; // ebp
  unsigned int *v8; // r15
  __int16 v9; // ax
  unsigned int *v10; // r14
  __int16 v11; // ax

  v2 = *(_QWORD *)(a1 + 32);
  v3 = !(*(_WORD *)(a1 + 98) & 1);
  v4 = *(_QWORD *)(v2 + 648);
  if ( (*(_WORD *)(a1 + 98) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v2 + 91) & 1) != 0 )
    {
      v5 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(v2 + 648), *(unsigned __int16 *)(v2 + 88), 0);
      v6 = v5;
      if ( v5 )
      {
        EtwpProviderArrivalCallback((__int64)v5, v3, a1);
        EtwpReleaseLoggerContext(v6, 0);
      }
    }
  }
  else
  {
    for ( i = 0; i < 0x10; ++i )
    {
      if ( (*(unsigned __int16 *)(a1 + 100) & (1 << i)) != 0 )
      {
        v8 = EtwpAcquireLoggerContextByLoggerId(v4, *(unsigned __int16 *)(v2 + 32LL * i + 134), 0);
        if ( v8 )
        {
          v9 = *(_WORD *)(a1 + 98);
          if ( (v9 & 0x10) != 0 || (v9 & 0x400) != 0 || (v8[204] & 0x2000000) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v8, v3, a1);
          }
          EtwpReleaseLoggerContext(v8, 0);
        }
      }
      if ( (*(unsigned __int16 *)(a1 + 104) & (1 << i)) != 0 )
      {
        v10 = EtwpAcquireLoggerContextByLoggerId(
                EtwpHostSiloState,
                *(unsigned __int16 *)(*(_QWORD *)(v2 + 656) + 32LL * i + 134),
                0);
        if ( v10 )
        {
          v11 = *(_WORD *)(a1 + 98);
          if ( (v11 & 0x10) != 0 || (v11 & 0x400) != 0 || (v10[204] & 0x2000000) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v10, v3, a1);
          }
          EtwpReleaseLoggerContext(v10, 0);
        }
      }
    }
  }
}

/*
 * XREFs of rimReleaseCursor
 * Callers:
 *     RIMCmDeactivateContact
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall rimReleaseCursor(__int64 a1, int a2)
{
  unsigned int i; // edx
  __int64 v5; // rax

  if ( *(_DWORD *)(a1 + 1048) >= *(_DWORD *)(a1 + 1052) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 769);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 1052); ++i )
  {
    v5 = *(_QWORD *)(a1 + 1040);
    if ( a2 == *(_DWORD *)(v5 + 12LL * i + 4) )
    {
      *(_DWORD *)(v5 + 12LL * i + 8) = 0;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 1040) + 12LL * *(unsigned int *)(a1 + 1048) + 8) )
      {
        *(_DWORD *)(a1 + 1048) = i;
      }
      break;
    }
  }
  if ( *(_DWORD *)(a1 + 1048) >= *(_DWORD *)(a1 + 1052) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 785);
  }
}

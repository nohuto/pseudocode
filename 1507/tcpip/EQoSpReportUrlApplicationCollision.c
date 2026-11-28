/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x1C014FEA4
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C014E400 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C01E8EE0 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     Template_qqq @ 0x1C0150C40 (Template_qqq.c)
 */

void EQoSpReportUrlApplicationCollision()
{
  int v0; // ebx
  __int64 v1; // rbp
  __int32 v2; // edi
  __int64 v3; // rsi
  ULONG TimeIncrement; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx

  v0 = 0;
  v1 = MEMORY[0xFFFFF78000000320];
  v2 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v3 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  if ( v2 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v5 = -1LL;
    v6 = v1 - v3;
    v8 = TimeIncrement;
    v7 = v6 * TimeIncrement;
    if ( is_mul_ok(v6, v8) )
      v5 = v7;
    v9 = v5 / 0x23C34600;
    if ( v9 )
    {
      v11 = v9 / 0x3C;
      if ( v9 / 0x3C > 0xFFFFFFFF )
        LODWORD(v11) = -1;
      v0 = v11;
      v10 = (unsigned int)v9 % 0x3C;
    }
    else
    {
      LOBYTE(v10) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      Template_qqq(Microsoft_Windows_EQoSHandle, (unsigned int)&UrlQosApplicationConflictInfo, 0, v0, v10, v2);
  }
}

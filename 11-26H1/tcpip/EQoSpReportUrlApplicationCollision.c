/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x1401817A8
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14017F628 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x14025BADC (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RtlULongLongMult @ 0x140121EEC (RtlULongLongMult.c)
 */

void EQoSpReportUrlApplicationCollision()
{
  __int64 v0; // rsi
  __int32 v1; // ebx
  ULONGLONG v2; // rdi
  ULONG TimeIncrement; // eax
  NTSTATUS v4; // eax
  ULONGLONG v5; // rcx
  unsigned __int64 v6; // rcx
  int v7; // r9d
  unsigned int v8; // ecx
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF

  v0 = MEMORY[0xFFFFF78000000320];
  v1 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v2 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  pullResult = v2;
  if ( v1 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v4 = RtlULongLongMult(v0 - v2, TimeIncrement, &pullResult);
    v5 = pullResult;
    if ( v4 < 0 )
      v5 = -1LL;
    v6 = v5 / 0x23C34600;
    if ( v6 )
    {
      v7 = -1;
      if ( v6 / 0x3C <= 0xFFFFFFFF )
        v7 = v6 / 0x3C;
      v8 = (unsigned int)v6 % 0x3C;
    }
    else
    {
      v7 = 0;
      LOBYTE(v8) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &UrlQosApplicationConflictInfo, 0LL, v7, v8, v1);
  }
}

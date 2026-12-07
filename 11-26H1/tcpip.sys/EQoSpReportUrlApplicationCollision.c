/*
 * XREFs of EQoSpReportUrlApplicationCollision
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RtlULongLongMult
 */

void EQoSpReportUrlApplicationCollision()
{
  __int32 v0; // ebx
  ULONGLONG v1; // rdi
  ULONG TimeIncrement; // eax
  NTSTATUS v3; // eax
  ULONGLONG v4; // rcx
  unsigned __int64 v5; // rcx
  int v6; // r9d
  unsigned int v7; // ecx
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF

  v0 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v1 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, SharedUserData.TickCountQuad);
  pullResult = v1;
  if ( v0 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v3 = RtlULongLongMult(SharedUserData.TickCountQuad - v1, TimeIncrement, &pullResult);
    v4 = pullResult;
    if ( v3 < 0 )
    {
      v4 = -1LL;
    }
    v5 = v4 / 0x23C34600;
    if ( v5 )
    {
      v6 = -1;
      if ( v5 / 0x3C <= 0xFFFFFFFF )
      {
        v6 = v5 / 0x3C;
      }
      v7 = (unsigned int)v5 % 0x3C;
    }
    else
    {
      v6 = 0;
      LOBYTE(v7) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &UrlQosApplicationConflictInfo, 0LL, v6, v7, v0);
    }
  }
}

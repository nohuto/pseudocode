/*
 * XREFs of ?ndisAzTelemetryOidCompleted@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestCompletedActivity@$01@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 *     ??$TraceLoggingWriteOidRequestCompletedActivity@$0A@@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 */

void __fastcall ndisAzTelemetryOidCompleted(const struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r8
  int v2; // eax
  char v3; // dl
  unsigned int v4; // eax
  unsigned __int64 i; // rax
  int v6; // edx

  v1 = *((_QWORD *)a1 + 4);
  if ( (unsigned int)dword_1401226C0 > 4
    && (qword_1401226D0 & 0x400) != 0
    && (qword_1401226D8 & 0x400) == qword_1401226D8 )
  {
    v2 = *(_DWORD *)(v1 + 88) & 0x30000000;
    if ( v2 != 0x10000000 )
    {
      if ( v2 )
      {
        if ( v2 != 0x20000000 )
        {
          return;
        }
        goto LABEL_11;
      }
      if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
      {
LABEL_7:
        v3 = 1;
        v4 = *(_DWORD *)(v1 + 88) & 0xCFFFFFFF | 0x20000000;
      }
      else
      {
        if ( (ndisAzOidTelemetryFilter & 2) != 0 )
        {
          for ( i = 0LL; i < 0x40; i += 4LL )
          {
            v6 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + i);
            if ( !v6 )
            {
              break;
            }
            if ( v6 == *(_DWORD *)(v1 + 32) )
            {
              goto LABEL_7;
            }
          }
        }
        v3 = 0;
        v4 = *(_DWORD *)(v1 + 88) & 0xCFFFFFFF | 0x10000000;
      }
      *(_DWORD *)(v1 + 88) = v4;
      if ( v3 )
      {
LABEL_11:
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 4) + 88LL) & 8) != 0 )
        {
          TraceLoggingWriteOidRequestCompletedActivity<2>((__int64 *)a1);
        }
        else
        {
          TraceLoggingWriteOidRequestCompletedActivity<0>((__int64 *)a1);
        }
      }
    }
  }
}

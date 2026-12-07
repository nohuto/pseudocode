/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPauseOffloadOnInterface
 *     IPSecResumeOffloadOnInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v7; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v3 = a1[1];
  v7 = (_QWORD *)(v3 + 16);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
      *(_DWORD *)(v3 + 8),
      a2);
  }
  v8 = a2 - 3;
  if ( !v8 )
  {
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_9:
    IPSecResumeOffloadOnInterface(v7);
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_11:
    IPSecPauseOffloadOnInterface(v7);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_9;
  }
  if ( v11 == 2 )
  {
    IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  }
}

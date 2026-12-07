/*
 * XREFs of PciPreScanAdjustBridgeRequirements
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     WPP_RECORDER_SF_dii
 */

char __fastcall PciPreScanAdjustBridgeRequirements(__int64 a1, void *a2)
{
  __int64 v2; // rax
  void *v3; // r14
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rbx
  int v9; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v2 = (__int64)&retaddr;
  v3 = a2;
  v4 = (unsigned int)*(unsigned __int8 *)(a1 + 88) - 1;
  if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    v5 = 4096LL;
    v6 = 0x100000LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 88) != 2 )
    {
      return v2;
    }
    v5 = 4LL;
    v6 = 4096LL;
  }
  v7 = *(_QWORD **)(a1 + 104);
  if ( v7[23] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LOBYTE(v2) = WPP_RECORDER_SF_dii(a2, (__int64)a2, v4, 0x11u, v9);
        }
      }
    }
    a2 = (void *)((v5 + v7[23] - 1LL) & ~(v5 - 1));
    v7[23] = a2;
    if ( v7[24] < v5 )
    {
      v7[24] = v5;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LOBYTE(v2) = WPP_RECORDER_SF_dii(v3, (__int64)a2, v4, 0x12u, v9);
        }
      }
    }
  }
  if ( v7[15] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_dii(v3, (__int64)a2, v4, 0x13u, v9);
    }
    v2 = ~(v6 - 1);
    v7[15] = v2 & (v6 + v7[15] - 1LL);
    if ( v7[16] < v6 )
    {
      v7[16] = v6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LOBYTE(v2) = WPP_RECORDER_SF_dii(v3, (__int64)a2, v4, 0x14u, v9);
        }
      }
    }
  }
  if ( v7[19] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_dii(v3, (__int64)a2, v4, 0x15u, v9);
    }
    v2 = ~(v6 - 1);
    v7[19] = v2 & (v6 + v7[19] - 1LL);
    if ( v7[20] < v6 )
    {
      v7[20] = v6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LOBYTE(v2) = WPP_RECORDER_SF_dii(v3, (__int64)a2, v4, 0x16u, v9);
        }
      }
    }
  }
  return v2;
}

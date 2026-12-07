/*
 * XREFs of PepPerfStateControlHandler
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D
 */

void __fastcall PepPerfStateControlHandler(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  char v7[4]; // [rsp+28h] [rbp-10h]
  char v8; // [rsp+50h] [rbp+18h] BYREF
  char v9; // [rsp+51h] [rbp+19h]
  char v10; // [rsp+52h] [rbp+1Ah]
  char v11; // [rsp+53h] [rbp+1Bh]

  if ( a3 )
  {
    if ( !a4 )
    {
      v4 = *a2;
      v5 = *(_QWORD *)(a1 + 48);
      v8 = BYTE1(*a2);
      v10 = v4;
      v9 = BYTE2(v4);
      v11 = BYTE3(v4);
      v6 = PoFxProcessorNotification(v5, 43LL, (__int64)&v8);
      if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v7 = v6;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)2,
          0x26u,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
          *(_DWORD *)v7);
      }
    }
  }
}

/*
 * XREFs of ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z
 * Callers:
 *     ?WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_dddS
 */

__int64 __fastcall CSession::GetInactivitySettings(CSession *this, struct _INACTIVITY_SETTINGS *a2)
{
  unsigned int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rsi
  _OWORD *v6; // rax
  struct _INACTIVITY_SETTINGS *v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // xmm1

  if ( a2 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    v6 = (_OWORD *)*((_QWORD *)this + 47);
    if ( v6 )
    {
      v4 = 0;
      v7 = a2;
      v8 = 4LL;
      do
      {
        *(_OWORD *)v7 = *v6;
        *((_OWORD *)v7 + 1) = v6[1];
        *((_OWORD *)v7 + 2) = v6[2];
        *((_OWORD *)v7 + 3) = v6[3];
        *((_OWORD *)v7 + 4) = v6[4];
        *((_OWORD *)v7 + 5) = v6[5];
        *((_OWORD *)v7 + 6) = v6[6];
        v9 = v6[7];
        v6 += 8;
        *((_OWORD *)v7 + 7) = v9;
        v7 = (struct _INACTIVITY_SETTINGS *)((char *)v7 + 128);
        --v8;
      }
      while ( v8 );
      *(_OWORD *)v7 = *v6;
      *((_OWORD *)v7 + 1) = v6[1];
      *((_DWORD *)v7 + 8) = *((_DWORD *)v6 + 8);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_dddS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Fu,
          *((unsigned int *)a2 + 2),
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 1),
          (const char *)a2 + 12);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
      }
      v4 = 13;
    }
    RtlLeaveCriticalSection(v5);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    return 87;
  }
  return v4;
}

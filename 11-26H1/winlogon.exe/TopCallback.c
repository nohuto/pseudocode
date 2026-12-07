/*
 * XREFs of TopCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ
 *     TopCallout
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ddd
 *     WPP_SF_Ld
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // edi
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  CMachine *v5; // rcx
  unsigned int v6; // edi
  int v7; // r15d
  int v8; // esi
  __int128 v9; // xmm7
  __int64 v10; // xmm6_8
  CMachine *v11; // rcx
  DWORD LastError; // edi
  __int64 v13; // r8
  __int64 DueTime; // [rsp+20h] [rbp-A8h]
  __int64 DueTimea; // [rsp+20h] [rbp-A8h]
  __int128 v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+60h] [rbp-68h]
  tagLASTINPUTINFO plii; // [rsp+E0h] [rbp+18h] BYREF

  TickCount = GetTickCount();
  plii = 0LL;
  if ( dword_1400DF990 != -1 )
  {
    v2 = 10;
    RtlEnterCriticalSection(&stru_1400E10F0);
    if ( dword_1400DF990 == -1 )
    {
LABEL_40:
      RtlLeaveCriticalSection(&stru_1400E10F0);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime, DueTime);
        v5 = WPP_GLOBAL_Control;
      }
      v6 = TickCount - plii.dwTime;
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v6);
      }
      v7 = dword_1400DF990;
      if ( v6 >= dword_1400DF990 )
      {
        v8 = v6;
        v2 = 0;
      }
      else
      {
        v8 = dword_1400DF990 - v6 + 1000;
      }
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
        }
LABEL_23:
        v16 = xmmword_1400E1368;
        v17 = qword_1400E1378;
        TopCallout(&v16, v3);
LABEL_38:
        if ( !phNewTimer )
        {
          dword_1400DF990 = -1;
        }
        goto LABEL_40;
      }
      v7 = dword_1400DF990;
      v8 = dword_1400DF990;
    }
    if ( !v2 )
    {
      goto LABEL_23;
    }
    v9 = xmmword_1400E1368;
    v10 = qword_1400E1378;
    ToResetTimeout();
    xmmword_1400E1368 = v9;
    qword_1400E1378 = v10;
    dword_1400DF990 = v7;
    phNewTimer = 0LL;
    v11 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
        {
          goto LABEL_38;
        }
        if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x400) != 0 && *((_BYTE *)v11 + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)v11 + 2), 0x16u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v8);
        }
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, v8, 0, 0) )
        {
          break;
        }
        v2 = 0;
LABEL_36:
        v11 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(DueTimea) = v2;
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, v13, LastError, DueTimea);
        goto LABEL_36;
      }
    }
  }
}

/*
 * XREFs of ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 *     ?IncrementTotalTime@Usage@PTPTelemetry@@SAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewContact@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 *     _guard_dispatch_icall
 *     EtwTraceTouchPadCurtainState
 *     McTemplateK0qqqtq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnTelemetryOutput(CPTPProcessor *this, const struct PTPTelemetryOutput *a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // edi
  __int64 UserSessionState; // rax
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // ebp
  int (*v19)(void); // rax
  __int64 v20; // rcx
  void (__fastcall *v21)(_QWORD, __int64, __int64, _QWORD); // rax

  if ( *(_DWORD *)a2 == 1 )
  {
    v3 = *((unsigned int *)a2 + 1);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        EtwTraceTouchPadCurtainState(*((unsigned int *)a2 + 2), (__int64)a2, a3);
      }
    }
    else if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0qqqtq_EtwWriteTransfer(
        v3,
        (__int64)a2,
        a3,
        *((_DWORD *)a2 + 2),
        *((_DWORD *)a2 + 3),
        *((_DWORD *)a2 + 4),
        *((_DWORD *)a2 + 5),
        *((_DWORD *)a2 + 6));
    }
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    v4 = *((_DWORD *)a2 + 1);
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = (unsigned int)(v5 - 1);
        if ( (_DWORD)v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                v10 = (unsigned int)(v9 - 1);
                if ( (_DWORD)v10 )
                {
                  v11 = (unsigned int)(v10 - 1);
                  if ( (_DWORD)v11 )
                  {
                    if ( (_DWORD)v11 == 4 )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM(
                        "IXPTelAssert",
                        196610,
                        *((unsigned __int16 *)a2 + 4) | 0x34D0000);
                    }
                  }
                  else
                  {
                    v15 = *((_DWORD *)a2 + 7);
                    v16 = *(_QWORD *)((char *)a2 + 20);
                    v17 = *(_QWORD *)((char *)a2 + 12);
                    v18 = *((_DWORD *)a2 + 2);
                    v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48) + 6744LL);
                    if ( v19 )
                    {
                      if ( v19() >= 0 )
                      {
                        v21 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20)
                                                                                                  + 48)
                                                                                      + 6752LL);
                        if ( v21 )
                        {
                          v21(v18, v17, v16, v15);
                        }
                      }
                    }
                  }
                }
                else
                {
                  v12 = *(_QWORD *)((char *)a2 + 12);
                  v13 = *((_DWORD *)a2 + 2);
                  UserSessionState = W32GetUserSessionState(v10, a2, a3);
                  if ( v13 )
                  {
                    if ( v13 == 1 )
                    {
                      *(_QWORD *)(UserSessionState + 13232) = v12;
                    }
                  }
                  else
                  {
                    *(_QWORD *)(UserSessionState + 13224) = v12;
                  }
                }
              }
              else
              {
                PTPTelemetry::Usage::IncrementTotalTime(*((unsigned int *)a2 + 2), *(_QWORD *)((char *)a2 + 12), a3);
              }
            }
            else
            {
              PTPTelemetry::Usage::SetLastAction(*((unsigned int *)a2 + 2), (__int64)a2, a3);
            }
          }
          else
          {
            PTPTelemetry::Usage::OnNewContact(*((_QWORD *)a2 + 1), (__int64)a2, a3);
          }
        }
        else
        {
          PTPTelemetry::Usage::HandlePTPTelemetry(v6, (__int64)a2, a3);
        }
      }
      else
      {
        PTPTelemetry::Usage::OnEndSession(*((_QWORD *)a2 + 1), (__int64)a2, a3);
      }
    }
    else
    {
      PTPTelemetry::Usage::OnNewSession(*(LARGE_INTEGER *)((char *)a2 + 8), (__int64)a2, a3);
    }
  }
}

/*
 * XREFs of ?EnsureConnected@CApiPortClient@@AEAAJXZ
 * Callers:
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Translate@CApiPortClient@@CAJJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CApiPortClient::EnsureConnected(CApiPortClient *this)
{
  unsigned __int32 v1; // ebx
  void *v2; // rdi
  int v3; // eax
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  unsigned int v6; // eax
  signed __int32 v7; // eax
  unsigned __int16 v9[48]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v10[48]; // [rsp+A0h] [rbp-78h] BYREF

  if ( qword_18001AD88 && *((_QWORD *)qword_18001AD88 + 2) )
  {
    return 0;
  }
  CApiPortClient::Disconnect((CApiPortClient *)&g_PortClient);
  v2 = operator new(48LL);
  v3 = g_PortClient;
  *(_QWORD *)v2 = &CPortClient::`vftable';
  *((_DWORD *)v2 + 7) = v3;
  *(_QWORD *)v2 = &CPortClientRefCounted::`vftable';
  *((_DWORD *)v2 + 2) = 0;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_BYTE *)v2 + 24) = 0;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_DWORD *)v2 + 10) = 1;
  memset_0(v9, 0, 0x52uLL);
  memset_0(v10, 0, 0x52uLL);
  LeaveCriticalSection(&stru_18001AD90);
  if ( NtCurrentPeb()->SessionId
    && (v4 = StringCchPrintfW(v9, 41LL, L"\\Sessions\\%d", NtCurrentPeb()->SessionId), v1 = v4, v4 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v4, 0x134u, 0LL);
  }
  else
  {
    v5 = StringCchPrintfW(v10, 41LL, L"%s\\Windows\\DwmApiPort", v9);
    v1 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v5, 0x13Bu, 0LL);
    }
    else
    {
      v6 = CPortClient::ConnectWithName((HANDLE *)v2, v10);
      v7 = CApiPortClient::Translate(v6);
      v1 = v7;
      if ( v7 >= 0 )
      {
        EnterCriticalSection(&stru_18001AD90);
        if ( !qword_18001AD88 )
        {
          qword_18001AD88 = (CPortClient *)v2;
          return v1;
        }
        goto LABEL_14;
      }
      MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v7, 0x13Eu, 0LL);
    }
  }
  EnterCriticalSection(&stru_18001AD90);
LABEL_14:
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 10, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *, __int64))v2)(v2, 1LL);
  }
  return v1;
}

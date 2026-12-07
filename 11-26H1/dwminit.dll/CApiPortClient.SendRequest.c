/*
 * XREFs of ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callers:
 *     DwmpNotifyUserLogoff
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?Disconnect@CPortClient@@QEAAXXZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?Translate@CApiPortClient@@CAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApiPortClient::SendRequest(
        CApiPortClient *this,
        ULONG *a2,
        __int16 a3,
        void *a4,
        unsigned int a5,
        int *a6)
{
  unsigned int v7; // ebx
  CApiPortClient *v8; // rcx
  signed __int32 v9; // eax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // edi
  CPortClient *v13; // rcx
  signed __int32 v14; // eax
  ULONG_PTR v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+28h] [rbp-30h]
  void *v18; // [rsp+30h] [rbp-28h]
  __int16 v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+70h] [rbp+18h] BYREF

  LOWORD(v20) = a3;
  v7 = -2144980991;
  EnterCriticalSection(&stru_18001AD90);
  if ( !byte_18001ADB8 )
  {
    v20 = 0;
    v9 = CApiPortClient::EnsureConnected(v8);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v9, 0xA1u, 0LL);
    }
    else
    {
      v10 = (volatile signed __int32 *)qword_18001AD88;
      if ( qword_18001AD88 )
      {
        _InterlockedAdd((volatile signed __int32 *)qword_18001AD88 + 10, 1u);
      }
      LeaveCriticalSection(&stru_18001AD90);
      v12 = CPortClient::SendComplexSyncRequest((CPortClient *)v10, *a2, a2, v11, v16, v17, v18, v19, &v20);
      if ( v10 && _InterlockedExchangeAdd(v10 + 10, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v10)(v10, 1LL);
      }
      EnterCriticalSection(&stru_18001AD90);
      v13 = qword_18001AD88;
      if ( qword_18001AD88
        && _InterlockedCompareExchange((volatile signed __int32 *)qword_18001AD88 + 10, 1, 1) == 1
        && *((_DWORD *)v13 + 2) )
      {
        CPortClient::Disconnect(v13);
      }
      v14 = CApiPortClient::Translate(v12);
      v7 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v14, 0xBEu, 0LL);
      }
      else
      {
        *a6 = CApiPortClient::Translate(v20);
      }
    }
  }
  LeaveCriticalSection(&stru_18001AD90);
  return v7;
}

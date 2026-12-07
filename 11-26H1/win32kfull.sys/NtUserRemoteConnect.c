/*
 * XREFs of NtUserRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??$wcsncpycch@PEAGV?$UserModePointer@G@@@@YAKPEAGV?$UserModePointer@G@@K@Z
 *     ??4?$SGRDPgptiTSRequest@PEAUtagTHREADINFO@@@@QEAAAEAPEAUtagTHREADINFO@@AEBQEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall NtUserRemoteConnect(volatile void *Source, unsigned int a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // edi
  struct tagTHREADINFO *v20; // rbx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  unsigned int v29; // ebx
  _BYTE v31[8]; // [rsp+30h] [rbp-2F8h] BYREF
  __int64 v32; // [rsp+38h] [rbp-2F0h] BYREF
  int v33; // [rsp+40h] [rbp-2E8h]
  _BYTE Destination[320]; // [rsp+50h] [rbp-2D8h] BYREF
  GUID ActivityId; // [rsp+190h] [rbp-198h] BYREF
  _BYTE v36[320]; // [rsp+1A0h] [rbp-188h] BYREF
  _WORD v37[12]; // [rsp+2E0h] [rbp-48h] BYREF

  v31[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 31LL, 0LL, (__int64)&v32, (__int64)v31);
  v6 = v32;
  memset_0(v36, 0, sizeof(v36));
  EnterCrit(0LL, 0LL);
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) == v8 )
  {
    memset_0(Destination, 0, sizeof(Destination));
    RtlCopyFromUser(Destination, Source, 0x140uLL);
    v15 = v36;
    v16 = Destination;
    v17 = 2LL;
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      *(v15 - 1) = v16[7];
      v16 += 8;
      --v17;
    }
    while ( v17 );
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v18 = a2;
    if ( a2 && (a3 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a2 > 9 )
    {
      v18 = 9;
    }
    v19 = v18;
    v33 = v18;
    wcsncpycch<unsigned short *,UserModePointer<unsigned short>>(v37, a3, v18);
    if ( 2 * (unsigned __int64)v19 >= 0x14 )
    {
      _report_rangecheckfailure();
    }
    v37[v19] = 0;
    v20 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 69816) = v20;
    W32GetUserSessionState(v25, v24, v26);
    v27 = xxxRemoteConnect((__int64)v36, v19, (__int64)v37, v6);
    v29 = v27;
    if ( v27 < 0 )
    {
      *(_QWORD *)&ActivityId.Data1 = 0LL;
      SGRDPgptiTSRequest<tagTHREADINFO *>::operator=(v14, (__int64 *)&ActivityId, v28);
    }
  }
  else
  {
    v29 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  if ( v31[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v32);
  }
  return v29;
}

/*
 * XREFs of ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserEnterUserCritSec
 */

__int64 __fastcall CBaseInput::ivHandlePTPInertiaPacket(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  const UNICODE_STRING *RimDevByName; // rax
  unsigned __int64 *v8; // rcx
  const UNICODE_STRING *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v21; // [rsp+48h] [rbp+10h] BYREF
  char v22; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  v5 = 1;
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v22);
  RIMLockExclusive((PULONG_PTR)(a3 + 104));
  v6 = 0LL;
  if ( IsRimObjectUnregistered(a3) )
  {
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
    v5 = 2;
  }
  else
  {
    RimDevByName = FindRimDevByName((PCUNICODE_STRING)a2, a3);
    v8 = (unsigned __int64 *)(a3 + 104);
    v9 = RimDevByName;
    RIMUnlockExclusive(v8);
    if ( v9 )
    {
      v12 = *(_QWORD *)&v9[30].Length;
      if ( v12 && *(_DWORD *)(v12 + 24) == 7 )
      {
        v13 = *(_QWORD *)&v9[2].Length;
        if ( v13 )
        {
          v6 = *(_QWORD *)(v13 + 72);
        }
        v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 17880);
        v15 = *(_QWORD *)(a2 + 16);
        *(_QWORD *)(v14 + 1432) = v6;
        *(_QWORD *)(v14 + 1440) = v15;
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v21, v16, v17);
        CRIMBase::SensorDoWorkAndWait(v14, 0xFu);
        UserEnterUserCritSec((__int64)&v21, v18, v19);
      }
    }
    else
    {
      v5 = 0;
    }
  }
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v22);
  return v5;
}

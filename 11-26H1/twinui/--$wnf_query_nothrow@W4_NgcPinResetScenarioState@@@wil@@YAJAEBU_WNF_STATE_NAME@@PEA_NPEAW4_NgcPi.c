/*
 * XREFs of ??$wnf_query_nothrow@W4_NgcPinResetScenarioState@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_NgcPinResetScenarioState@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18027DBA0
 * Callers:
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x18027E23C (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800F8C2C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum _NgcPinResetScenarioState>(
        __int64 a1,
        char *a2,
        _DWORD *Buffer,
        ULONG *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  ULONG v10; // eax
  int v11; // ecx
  char v12; // cl
  const char *BufferSize; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v15 = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(v15) = 4;
  ChangeStamp = 0;
  v7 = NtQueryWnfStateData(&WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&v15);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 || v8 == -805306333 )
  {
    v10 = ChangeStamp;
    if ( !ChangeStamp )
      goto LABEL_12;
    v11 = v15;
    if ( (_DWORD)v15 != 4 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"Inconsistent state data size in wnf_query",
        BufferSize);
      v11 = v15;
      *Buffer = 0;
      v10 = ChangeStamp;
    }
    if ( v10 && v11 == 4 )
      v12 = 1;
    else
LABEL_12:
      v12 = 0;
    *a2 = v12;
    if ( a4 )
      *a4 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    return v8;
  }
}

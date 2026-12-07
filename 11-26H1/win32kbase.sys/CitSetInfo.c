/*
 * XREFs of CitSetInfo
 * Callers:
 *     NtUserCitSetInfo
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetOtherInputInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 */

__int64 __fastcall CitSetInfo(__int64 a1, volatile void *a2, __int64 a3)
{
  __int16 v3; // di
  unsigned __int16 v4; // bx
  union _CIT_SI_INFO *v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  volatile void *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v8 = a1;
  v3 = (__int16)a2;
  v4 = a1;
  if ( !CitIsEnabled(a1, (__int64)a2, a3) )
  {
    return -1073741641LL;
  }
  if ( v4 == 2LL )
  {
    LODWORD(result) = CitpSetCompositionInfo((union _CIT_SI_INFOFLAGS *)&v8, &v9, v6);
    return (int)result;
  }
  if ( (unsigned __int64)v4 - 3 <= 1 )
  {
    LODWORD(result) = CitpSetAudioInfo((union _CIT_SI_INFOFLAGS *)&v8, v5, v6);
    return (int)result;
  }
  if ( v4 == 5LL )
  {
    LODWORD(result) = CitpSetViewEngagementInfo((union _CIT_SI_INFOFLAGS *)5, (union _CIT_SI_INFO *)&v9, v6);
    return (int)result;
  }
  if ( v4 == 1LL )
  {
    if ( v3 == 64 )
    {
      LODWORD(result) = CitpSetSpeechRecognitionInfo((union _CIT_SI_INFOFLAGS *)&v8, (union _CIT_SI_INFO *)&v9, v6);
    }
    else
    {
      LODWORD(result) = CitpSetOtherInputInfo((union _CIT_SI_INFOFLAGS *)1, (union _CIT_SI_INFO *)&v9, v6);
    }
    return (int)result;
  }
  return -1073741821LL;
}

/*
 * XREFs of ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     FindRimDevByName
 *     GreDeleteFastMutex
 *     IsRimObjectUnregistered
 *     rimGetCompleteFrameFromIVCompleteFrame
 *     RIMLockExclusive
 *     rimProcessCompleteFrame
 *     RIMUnlockExclusive
 */

__int64 __fastcall CBaseInput::ivHandleTouchInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // r15d
  void **i; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // r8d
  const UNICODE_STRING *RimDevByName; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v15; // rbx
  __int64 v16; // rcx
  PVOID Buffer; // [rsp+58h] [rbp+38h] BYREF
  char v18; // [rsp+68h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  Buffer = (PVOID)a2;
  *(_QWORD *)(a2 + 8) = a2 + v4;
  v6 = 1;
  for ( i = (void **)(a2 + 208); ; i = (void **)(v8 + 16) )
  {
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, i);
    if ( !*(_QWORD *)v9 )
    {
      break;
    }
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(*(_QWORD *)v9 + 8LL));
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(a2 + 216));
  if ( *(_DWORD *)(a2 + 224) == v10 )
  {
    ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v18);
    RIMLockExclusive((PULONG_PTR)(a3 + 104));
    if ( IsRimObjectUnregistered(a3) )
    {
      RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v18);
      return 2LL;
    }
    RimDevByName = FindRimDevByName((PCUNICODE_STRING)a2, a3);
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
    if ( RimDevByName )
    {
      Buffer = 0LL;
      rimGetCompleteFrameFromIVCompleteFrame(a2, (__int64)RimDevByName, (LARGE_INTEGER **)&Buffer);
      if ( Buffer )
      {
        RIMLockExclusive((PULONG_PTR)(a3 + 104));
        RIMLockExclusive((PULONG_PTR)(a3 + 760));
        rimProcessCompleteFrame(a3, (__int64)RimDevByName, (LARGE_INTEGER *)Buffer);
        RIMUnlockExclusive((unsigned __int64 *)(a3 + 760));
        RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      }
    }
    else
    {
      v6 = 0;
    }
    ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v18);
  }
  else
  {
    Buffer = 0LL;
    rimGetCompleteFrameFromIVCompleteFrame(a2, 0LL, (LARGE_INTEGER **)&Buffer);
    v15 = (char *)Buffer;
    if ( Buffer )
    {
      v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 17880);
      *(_QWORD *)(v16 + 1424) = v15;
      CRIMBase::SensorDoWorkAndWait(v16, 0xEu);
      GreDeleteFastMutex(v15);
    }
  }
  return v6;
}

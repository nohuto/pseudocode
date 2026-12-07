/*
 * XREFs of ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     ApiSetTransformPointForIvSpatialInput
 *     EnterSharedCrit
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::ivHandleMouseInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 MouseProcessor; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rbp
  int v21; // ebx
  UNICODE_STRING *RimDevByName; // rax
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF
  __int64 v24; // [rsp+68h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 16);
  v23 = a2;
  v6 = 1;
  if ( (v3 & 4) != 0 )
  {
    *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&v23, (void **)(a2 + 24));
  EnterSharedCrit(1LL, 1LL, v7);
  v11 = 0LL;
  while ( (unsigned int)v11 < *(_DWORD *)(a2 + 32) )
  {
    v12 = *(_QWORD *)(a2 + 24);
    v13 = 6 * v11;
    v24 = *(_QWORD *)(v12 + 48 * v11 + 20);
    v23 = 0LL;
    if ( !(unsigned int)ApiSetTransformPointForIvSpatialInput(*(_QWORD *)(v12 + 48 * v11 + 32), v24, (__int64)&v23) )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
      return 0LL;
    }
    v11 = (unsigned int)(v11 + 1);
    *(_QWORD *)(v12 + 8 * v13 + 20) = v23;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 36);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v16, v15, v17);
    if ( MouseProcessor )
    {
      v19 = MouseProcessor + 4576;
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(MouseProcessor + 4576));
      *(_QWORD *)(v19 + 8) = v23;
      *(_BYTE *)(v19 + 16) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v19);
    }
  }
  v20 = 0LL;
  v21 = *(_DWORD *)(a2 + 16) & 2;
  if ( (*(_DWORD *)(a2 + 16) & 4) != 0 )
  {
    RIMLockExclusive((PULONG_PTR)(a3 + 104));
    if ( IsRimObjectUnregistered(a3) )
    {
      RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      return 2LL;
    }
    RimDevByName = (UNICODE_STRING *)FindRimDevByName((PCUNICODE_STRING)a2, a3);
    if ( RimDevByName )
    {
      if ( v21 )
      {
        v20 = *(_QWORD **)&RimDevByName[2].Length;
        if ( v20 )
        {
          v20 = (_QWORD *)v20[9];
        }
      }
      else
      {
        DeliverMouseInputToRIM(
          (const struct _IVMouseInputPacket *)a2,
          (struct RawInputManagerObject *)a3,
          (struct RIMDEV *)RimDevByName);
      }
    }
    else
    {
      v6 = 0;
    }
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
  }
  if ( v21 )
  {
    DeliverSynthesizedMouseInput((const struct _IVMouseInputPacket *)a2, v20);
  }
  return v6;
}

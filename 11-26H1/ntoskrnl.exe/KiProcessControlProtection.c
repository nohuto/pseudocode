/*
 * XREFs of KiProcessControlProtection
 * Callers:
 *     KiControlProtectionFaultDispatchTrap
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KiCheckUserAddressCetCompat
 *     KiFixupControlProtectionUserModeReturnMismatch
 *     KiLogControlProtectionUserModeReturnMismatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessControlProtectionFromKernelMode
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall KiProcessControlProtection(__int64 a1)
{
  __int64 v1; // r11
  volatile signed __int32 *UserCetLogging; // r15
  unsigned __int8 v3; // cl
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // r14
  __int64 ULong64FromUser; // rsi
  unsigned __int64 v8; // rax
  __int64 v10; // rax
  unsigned int v11; // [rsp+20h] [rbp-98h]
  __int64 v12; // [rsp+28h] [rbp-90h]
  unsigned __int8 CurrentIrql; // [rsp+50h] [rbp-68h]
  __int128 v14; // [rsp+60h] [rbp-58h]
  __int128 v15; // [rsp+70h] [rbp-48h]

  v1 = a1;
  v14 = 0LL;
  v15 = 0LL;
  if ( *(_WORD *)(a1 + 368) == 16 )
  {
    return KiProcessControlProtectionFromKernelMode(a1);
  }
  v12 = *(_QWORD *)(a1 + 360);
  v11 = 2;
  UserCetLogging = (volatile signed __int32 *)KeGetCurrentThread()->ApcState.Process->UserCetLogging;
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    v3 = KeGetCurrentIrql();
    if ( v3 != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v3, 1);
    }
  }
  if ( *(_WORD *)(v1 + 368) == 51 && *(_QWORD *)(v1 + 352) == 1LL )
  {
    v4 = __readmsr(0x6A7u);
    v5 = v4;
    if ( KiUserCetPl3SspCanonicalizeMask )
    {
      v5 = KiUserCetPl3SspCanonicalizeMask & v4;
    }
    if ( (v5 & 7) == 0 )
    {
      v6 = *(_QWORD **)(v1 + 384);
      if ( ((unsigned __int8)v6 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULong64FromUser = RtlReadULong64FromUser(*(_QWORD *)(v1 + 384));
      if ( (unsigned __int64)(ULong64FromUser - 0x10000) <= 0x7FFFFFFDFFFFLL
        && (unsigned __int64)(v12 - 0x10000) <= 0x7FFFFFFDFFFFLL )
      {
        if ( ULong64FromUser == qword_140FC25F0 )
        {
          v10 = RtlReadULong64FromUser(v5);
          RtlWriteULong64ToUser(v6, v10);
          v11 = 3;
          _InterlockedAdd(UserCetLogging + 21, 1u);
        }
        else
        {
          do
          {
            v5 += 8LL;
            v8 = RtlReadULong64FromUser(v5);
            if ( v8 < 0x10000 )
            {
              break;
            }
            if ( v8 == ULong64FromUser )
            {
              __writemsr(0x6A7u, v5);
              v11 = 1;
              _InterlockedAdd(UserCetLogging + 20, 1u);
              break;
            }
          }
          while ( (v5 & 0xFFF) != 0 || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 );
        }
      }
    }
  }
  if ( !CurrentIrql )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    __writecr8(CurrentIrql);
  }
  return v11;
}

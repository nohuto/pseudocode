/*
 * XREFs of PciFpgaControlInterface_ControlLink @ 0x140033D20
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeRetrainLink @ 0x140007934 (ExpressBridgeRetrainLink.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpgaControlInterface_ControlLink(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL v5; // al
  unsigned __int8 *v6; // r8
  KIRQL v7; // bp

  v2 = *(_QWORD *)(a1 + 176);
  if ( !v2 )
    return 3221225659LL;
  v4 = *(_QWORD *)(v2 + 1008);
  if ( !v4 || *(_DWORD *)v4 != 4 && *(_DWORD *)v4 != 6 )
    return 3221225659LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2520));
  v6 = (unsigned __int8 *)(v4 + 2504);
  v7 = v5;
  if ( a2 )
    *(_WORD *)v6 &= ~0x10u;
  else
    *(_WORD *)v6 |= 0x10u;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v4 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
    v6,
    *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 929LL) + 16,
    2u);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v4 + 8) + 1032LL))(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 1040LL),
    1000LL);
  if ( a2 )
    ExpressBridgeRetrainLink(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 2520), v7);
  return 0LL;
}

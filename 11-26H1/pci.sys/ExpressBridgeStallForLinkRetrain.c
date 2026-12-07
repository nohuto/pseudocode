/*
 * XREFs of ExpressBridgeStallForLinkRetrain
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain
 * Callees:
 *     _guard_dispatch_icall
 *     PciReadSlotConfig
 */

void __fastcall ExpressBridgeStallForLinkRetrain(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)v2 + 1112LL), 0x29u) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(v2 + 1032))(*(_QWORD *)(v2 + 1040), 15LL);
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 136LL),
    *(_DWORD *)(v3 + 8),
    (unsigned __int8 *)&v4,
    *(unsigned __int8 *)(v3 + 929) + 18,
    2u);
  if ( (v4 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 1032LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1040LL),
      100LL);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
      2u);
  }
}

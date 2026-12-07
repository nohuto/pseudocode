/*
 * XREFs of PciBridgeInterface_ControlErrorReporting
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciBridgeInterface_ControlErrorReporting(__int64 a1, _WORD *a2, char a3)
{
  __int64 v5; // rcx
  __int16 v6; // dx
  int result; // eax

  v5 = *(_QWORD *)(a1 + 216);
  if ( v5 )
  {
    v6 = *(_WORD *)(v5 + 42);
    if ( a3 )
    {
      *a2 = v6;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~1u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~2u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~4u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~8u;
    }
    else
    {
      *(_WORD *)(v5 + 42) = v6 ^ (*a2 ^ v6) & 1;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 2;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 4;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 8;
    }
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
             (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 42LL),
             *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 8,
             2u);
  }
  return result;
}

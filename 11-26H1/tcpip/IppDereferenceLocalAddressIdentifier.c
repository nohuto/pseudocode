/*
 * XREFs of IppDereferenceLocalAddressIdentifier @ 0x14010BD10
 * Callers:
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceLocalAddressIdentifier(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp
  __int64 v5; // r8
  _QWORD *v6; // rax
  ULONG v7; // edx
  __int64 v8; // rax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 776));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF) == 1 )
  {
    v5 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(v5 + 8) != a2 + 16 || (v6 = *(_QWORD **)(a2 + 24), *v6 != a2 + 16) )
      __fastfail(3u);
    *v6 = v5;
    v7 = 1767978057;
    *(_QWORD *)(v5 + 8) = v6;
    v8 = *(_QWORD *)(a1 + 40);
    --*(_DWORD *)(a1 + 800);
    if ( *(_WORD *)(v8 + 28) != 2 )
      v7 = 1767978569;
    ExFreePoolWithTag((PVOID)a2, v7);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 776), v4);
}

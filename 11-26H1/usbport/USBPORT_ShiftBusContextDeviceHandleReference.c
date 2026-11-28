/*
 * XREFs of USBPORT_ShiftBusContextDeviceHandleReference @ 0x180026B88
 * Callers:
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ShiftBusContextDeviceHandleReference(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  KIRQL v6; // r13
  _QWORD *i; // rbx
  _QWORD *v8; // r14
  _QWORD *j; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1312));
  for ( i = *(_QWORD **)(v3 + 1296); i != (_QWORD *)(v3 + 1296); i = (_QWORD *)*i )
  {
    v8 = i - 4;
    USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x43737542u);
    if ( i[4] == a2 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 4672));
      for ( j = *(_QWORD **)(a2 + 216); j != (_QWORD *)(a2 + 216); j = (_QWORD *)*j )
      {
        if ( (_QWORD *)*(j - 2) == v8 && *((_DWORD *)j - 7) == 1413706594 )
        {
          v10 = (_QWORD *)*j;
          if ( *(_QWORD **)(*j + 8LL) != j
            || (v11 = (_QWORD *)j[1], (_QWORD *)*v11 != j)
            || (*v11 = v10, v10[1] = v11, v12 = *(_QWORD **)(a3 + 224), *v12 != a3 + 216) )
          {
            __fastfail(3u);
          }
          *j = a3 + 216;
          j[1] = v12;
          *v12 = j;
          *(_QWORD *)(a3 + 224) = j;
          *(j - 3) = a3;
          goto LABEL_17;
        }
      }
      if ( *(_DWORD *)(a2 + 232) )
      {
        ++*(_DWORD *)(a3 + 232);
        --*(_DWORD *)(a2 + 232);
      }
LABEL_17:
      v8[8] = a3;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 4672));
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1312), v6);
}

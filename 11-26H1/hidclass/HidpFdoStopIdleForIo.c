/*
 * XREFs of HidpFdoStopIdleForIo @ 0x180004650
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpFdoStopIdleForIo(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rax
  __int64 v8; // r9
  KIRQL v9; // dl
  unsigned int v10; // ebx
  int v11; // eax
  _QWORD *v13; // r8
  _QWORD *v14; // rcx

  v3 = *(_QWORD *)(a1 + 96);
  v7 = MEMORY[0xFFFFF78000000014];
  v8 = _InterlockedExchange64((volatile __int64 *)(v3 + 2152), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v7);
  HidpFdoAcquirePoFxPowerReferenceWithTag(v3 + 32, 8LL, a2, v8);
  *a3 = 1;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 416));
  v10 = 0;
  v11 = *(_DWORD *)(v3 + 1752);
  if ( v11 == 1 )
  {
    ++*(_DWORD *)(v3 + 1892);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 416), v9);
    return v10;
  }
  if ( !v11 )
  {
    v10 = -1073741811;
    goto LABEL_12;
  }
  if ( v11 != 2 )
  {
LABEL_4:
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 416), v9);
    return v10;
  }
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
  if ( *(_BYTE *)(a2 + 68) )
  {
    if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
    {
      v10 = -1073741536;
LABEL_12:
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 416), v9);
      HidpFdoReleasePoFxPowerReferenceWithTag(v3 + 32, 8LL, a2);
      *a3 = 0;
      return v10;
    }
    v10 = 259;
    *(_QWORD *)(a2 + 176) = a2 + 168;
    *(_QWORD *)(a2 + 168) = a2 + 168;
    ++*(_DWORD *)(v3 + 440);
    *(_QWORD *)(a2 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    goto LABEL_4;
  }
  v13 = *(_QWORD **)(v3 + 432);
  v14 = (_QWORD *)(a2 + 168);
  if ( *v13 != v3 + 424 )
    __fastfail(3u);
  *v14 = v3 + 424;
  v10 = 259;
  *(_QWORD *)(a2 + 176) = v13;
  *v13 = v14;
  *(_QWORD *)(v3 + 432) = v14;
  ++*(_DWORD *)(v3 + 440);
  *(_QWORD *)(a2 + 120) = a1;
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 416), v9);
  return v10;
}

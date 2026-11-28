/*
 * XREFs of USBPORT_Core_DetectActiveUrb @ 0x18001A6D0
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_DetectActiveUrb(
        _QWORD *Object,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  __int64 v3; // rbx
  KIRQL v7; // al
  __int64 v8; // r8
  KIRQL v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // r9
  _QWORD *i; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  ULONG_PTR v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx

  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4608));
  *(_DWORD *)(v3 + 4616) = 1;
  v8 = Object[8];
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v8 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 811951682;
    *(_QWORD *)(v10 + v11 + 8) = 0LL;
    *(_QWORD *)(v10 + v11 + 16) = BugCheckParameter4;
    *(_QWORD *)(v10 + v11 + 24) = BugCheckParameter3;
  }
  v12 = (_QWORD *)(v3 + 4432);
  for ( i = *(_QWORD **)(v3 + 4432); ; i = (_QWORD *)*i )
  {
    v14 = Object[8];
    v15 = *(_QWORD *)(v14 + 40);
    if ( i == v12 )
      break;
    v16 = (ULONG_PTR)(i - 2);
    if ( v15 )
    {
      v17 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v17 = 845506114;
      *(_QWORD *)(v17 + 8) = i;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(v16 + 208);
      *(_QWORD *)(v17 + 24) = v16;
    }
    if ( *(_DWORD *)(v16 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 2), 0x43787254uLL, 0LL);
    v18 = *(_QWORD *)(v16 + 208);
    if ( v18 && v18 == BugCheckParameter3 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 4uLL, BugCheckParameter3, BugCheckParameter4, v16);
    }
    v19 = *(_QWORD *)(v16 + 232);
    if ( v19 )
    {
      if ( v19 == BugCheckParameter4 )
      {
        USBPORT_SetMiniDumpData(Object);
        KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v16 + 208), BugCheckParameter3, BugCheckParameter4);
      }
    }
  }
  if ( v15 )
  {
    v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
    v21 = *(_QWORD *)(v14 + 40);
    v20 *= 32LL;
    *(_DWORD *)(v20 + v21) = 879060578;
    *(_QWORD *)(v20 + v21 + 8) = 0LL;
    *(_QWORD *)(v20 + v21 + 16) = BugCheckParameter3;
    *(_QWORD *)(v20 + v21 + 24) = 0LL;
  }
  v22 = Object[8];
  if ( *(_DWORD *)v22 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v22 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v9);
}

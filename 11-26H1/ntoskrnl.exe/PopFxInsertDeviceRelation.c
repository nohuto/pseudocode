/*
 * XREFs of PopFxInsertDeviceRelation
 * Callers:
 *     PoFxAddDeviceRelation
 *     PopFxRegisterDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopFxInsertDeviceRelation(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r14
  KSPIN_LOCK *v6; // r15
  int v10; // eax
  char v11; // r8
  KIRQL v12; // al
  _QWORD *v13; // rdx
  KIRQL v14; // al
  _QWORD *v15; // rdx

  *(_DWORD *)a4 = 0;
  v4 = (_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 8) = 0LL;
  v5 = (_QWORD *)(a4 + 56);
  *(_QWORD *)(a4 + 40) = a4 + 32;
  v6 = (KSPIN_LOCK *)(a2 + 1280);
  *(_QWORD *)(a4 + 32) = a4 + 32;
  *(_QWORD *)(a4 + 64) = a4 + 56;
  *(_QWORD *)(a4 + 56) = a4 + 56;
  v10 = *(_DWORD *)(a4 + 16) | 0xE;
  v11 = (*(_BYTE *)(a4 + 16) | 0xE) ^ (16 * a3);
  *(_QWORD *)(a4 + 24) = a1;
  *(_QWORD *)(a4 + 48) = a2 + 1280;
  *(_DWORD *)(a4 + 16) = v10 ^ v11 & 0x30;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1280));
  v13 = *(_QWORD **)(a2 + 1312);
  if ( *v13 != a2 + 1304
    || (*v5 = a2 + 1304,
        *(_QWORD *)(a4 + 64) = v13,
        *v13 = v5,
        *(_QWORD *)(a2 + 1312) = v5,
        KeReleaseSpinLock(v6, v12),
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128)),
        v15 = *(_QWORD **)(a1 + 448),
        *v15 != a1 + 440) )
  {
    __fastfail(3u);
  }
  *v4 = a1 + 440;
  *(_QWORD *)(a4 + 40) = v15;
  *v15 = v4;
  *(_QWORD *)(a1 + 448) = v4;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v14);
}

/*
 * XREFs of HalpDmaInsertDeviceObjectByToken
 * Callers:
 *     HalpDmaCheckAdapterToken
 *     HalpDmaLinkDeviceObjectByToken
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaInsertDeviceObjectByToken(__int64 a1, __int64 a2, char a3)
{
  KIRQL v6; // al
  __int64 *v7; // r9
  KIRQL v8; // bp
  unsigned int v9; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rcx

  v6 = KeAcquireSpinLockRaiseToDpc(&HalpDmaPdoListLock);
  v7 = (__int64 *)HalpDmaPdoList;
  v8 = v6;
  while ( v7 != &HalpDmaPdoList )
  {
    if ( v7[2] == a1 )
    {
      v9 = 0;
      if ( !v7[3] )
      {
        v7[3] = a2;
      }
      goto LABEL_12;
    }
    v7 = (__int64 *)*v7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'DlaH');
  v9 = 0;
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[3] = a2;
    *((_BYTE *)Pool2 + 32) = a3;
    v11 = (_QWORD *)qword_140FBE698;
    if ( *(__int64 **)qword_140FBE698 != &HalpDmaPdoList )
    {
      __fastfail(3u);
    }
    *Pool2 = &HalpDmaPdoList;
    Pool2[1] = v11;
    *v11 = Pool2;
    qword_140FBE698 = (__int64)Pool2;
  }
  else
  {
    v9 = -1073741670;
  }
LABEL_12:
  KeReleaseSpinLock(&HalpDmaPdoListLock, v8);
  return v9;
}

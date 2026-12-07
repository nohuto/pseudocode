/*
 * XREFs of WmipBuildTraceDeviceList
 * Callers:
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     WmipFreeTraceDeviceList
 */

__int64 __fastcall WmipBuildTraceDeviceList(int a1, _QWORD *a2, unsigned int *a3)
{
  KIRQL v6; // al
  unsigned int v7; // esi
  KIRQL v8; // bp
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  _DWORD *v11; // rcx
  unsigned int v12; // edi
  _QWORD *v13; // r8
  int v14; // edx
  unsigned int v15; // ebx
  int v17; // edx
  int v18; // [rsp+78h] [rbp+20h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v6 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  v7 = WmipInUseRegEntryCount;
  v8 = v6;
  if ( !WmipInUseRegEntryCount )
  {
    v15 = -1073741632;
LABEL_16:
    KeReleaseSpinLock(&WmipRegistrationSpinLock, v8);
    KeReleaseMutant(&WmipSMMutex, 1, 0, 0);
    return v15;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned int)WmipInUseRegEntryCount, 'pimW');
  v10 = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    goto LABEL_16;
  }
  v11 = WmipInUseRegEntryHead;
  v12 = 0;
  v13 = Pool2;
  if ( WmipInUseRegEntryHead != (_UNKNOWN *)&WmipInUseRegEntryHead )
  {
    do
    {
      v14 = v11[12];
      if ( (v14 & 0x40000000) != 0 )
      {
        v17 = v14 >> 4;
        if ( (v17 & a1 & 0xF00000) != 0 && *((_QWORD *)v11 + 2) && v12 < v7 )
        {
          _InterlockedIncrement(v11 + 12);
          *v13 = v11;
          *((_DWORD *)v13 + 2) = v17 & 0xF00000;
          v13 += 2;
          ++v12;
        }
      }
      v11 = *(_DWORD **)v11;
    }
    while ( v11 != (_DWORD *)&WmipInUseRegEntryHead );
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v8);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1, 4, &v18);
  if ( v12 )
  {
    *a2 = v10;
    v15 = 0;
    *a3 = v12;
  }
  else
  {
    WmipFreeTraceDeviceList(v10, 0);
    return (unsigned int)-1073741632;
  }
  return v15;
}

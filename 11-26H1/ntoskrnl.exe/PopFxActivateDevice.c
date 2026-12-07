/*
 * XREFs of PopFxActivateDevice
 * Callers:
 *     PoFxActivateDevice
 *     PoFxActivateDeviceForSystemTransition
 *     PoFxAddDeviceRelation
 *     PoFxRemoveDeviceRelation
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevicesForSx
 *     PopFxClearDeviceConstraints
 *     PopPepPlatformStateRegistered
 *     PopPlActivateDeviceIterator
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeWaitForSingleObject
 *     PoFxActivateComponent
 *     PopFxBugCheck
 *     PopFxDereferenceDevice
 *     PopFxReferenceDevice
 */

void __fastcall PopFxActivateDevice(__int64 a1, char a2)
{
  __int64 v3; // rbx
  LONG *v4; // rsi
  KIRQL v5; // al
  int v6; // edx
  KIRQL v7; // bp
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  POHANDLE v10; // rdi
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  ULONG i; // ebx
  __int64 v14; // rsi
  ULONG_PTR v15; // rbx

  if ( a1 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (LONG *)(v3 + 88);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 88));
  v6 = *(_DWORD *)(v3 + 120);
  v7 = v5;
  _m_prefetchw((const void *)(v3 + 296));
  v8 = *(_DWORD *)(v3 + 296);
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 296), v8, v8);
  }
  while ( v9 != v8 );
  if ( (v8 & 4) != 0 && (*(_DWORD *)(*(_QWORD *)(v3 + 80) + 864LL) & 1) != 0 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 88), v7);
  }
  else
  {
    v10 = 0LL;
    *(_DWORD *)(v3 + 120) = v6 + 1;
    _m_prefetchw((const void *)(v3 + 296));
    v11 = *(_DWORD *)(v3 + 296);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 296), v11, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 4) != 0 )
    {
      v10 = *(POHANDLE *)(v3 + 80);
      PopFxReferenceDevice((ULONG_PTR)v10, 7);
      for ( i = 0; i < *((_DWORD *)v10 + 217); ++i )
      {
        PoFxActivateComponent(v10, i, 2u);
      }
    }
    ExReleaseSpinLockExclusive(v4, v7);
    if ( v10 )
    {
      if ( *((_DWORD *)v10 + 217) )
      {
        v14 = 0LL;
        do
        {
          v15 = *(_QWORD *)(*((_QWORD *)v10 + 109) + 8 * v14);
          if ( (*(_DWORD *)(v15 + 88) & 0x3FFFFFFF) == 0 )
          {
            PopFxBugCheck(0x608uLL, *(_QWORD *)(*((_QWORD *)v10 + 109) + 8 * v14), v15 + 88, 0LL);
          }
          KeWaitForSingleObject((PVOID)(v15 + 104), Executive, 0, 0, 0LL);
          if ( *(int *)(v15 + 88) >= 0 )
          {
            PopFxBugCheck(0x608uLL, v15, v15 + 88, 0LL);
          }
          if ( a2 )
          {
            _InterlockedOr((volatile signed __int32 *)v10 + 8, 0x4001u);
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < *((_DWORD *)v10 + 217) );
      }
      KeWaitForSingleObject(v10 + 152, Executive, 0, 0, 0LL);
      PopFxDereferenceDevice((__int64)v10, 7);
    }
  }
}

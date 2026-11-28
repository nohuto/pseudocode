/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804731F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Release@?$CTSmartObj@PEAUPlaytoFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180473950 (-Release@-$CTSmartObj@PEAUPlaytoFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180473980 (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  _BYTE *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 208);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 176) = 0;
      CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 208);
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 160);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 128) = 0;
      CTSmartObj<PlaytoFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 160);
      goto LABEL_18;
    }
LABEL_17:
    *((_QWORD *)v6 + 3) = 0LL;
    goto LABEL_18;
  }
  if ( v5 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 112);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 112) = 0LL;
      operator delete(v6);
LABEL_18:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v8);
      return v2;
    }
    goto LABEL_17;
  }
  return (unsigned int)-2147418113;
}

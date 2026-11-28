/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F9F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Release@?$CTSmartObj@PEAUPlaytoFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802FA640 (-Release@-$CTSmartObj@PEAUPlaytoFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802FA67C (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 *     ?Release@?$CTSmartObj@PEAUProjectFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802FA6B4 (-Release@-$CTSmartObj@PEAUProjectFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_QWORD *)(a1 + 216);
    if ( *(_BYTE *)(v6 + 12) && *(_BYTE *)v6 && !*(_BYTE *)(v6 + 1) )
    {
      *(_BYTE *)(a1 + 184) = 0;
      CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 216);
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_QWORD *)(a1 + 168);
    if ( *(_BYTE *)(v6 + 12) && *(_BYTE *)v6 && !*(_BYTE *)(v6 + 1) )
    {
      *(_BYTE *)(a1 + 136) = 0;
      CTSmartObj<PlaytoFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 168);
      goto LABEL_18;
    }
LABEL_17:
    *(_QWORD *)(v6 + 24) = 0LL;
    goto LABEL_18;
  }
  if ( v5 == 6 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_QWORD *)(a1 + 120);
    if ( *(_BYTE *)(v6 + 12) && *(_BYTE *)v6 && !*(_BYTE *)(v6 + 1) )
    {
      *(_BYTE *)(a1 + 104) = 0;
      CTSmartObj<ProjectFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 120);
LABEL_18:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
      return v2;
    }
    goto LABEL_17;
  }
  return (unsigned int)-2147418113;
}

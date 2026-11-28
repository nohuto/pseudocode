/*
 * XREFs of PciDoeInterface_Constructor @ 0x14007B000
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciDoeDiscovery @ 0x14007A194 (PciDoeDiscovery.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

__int64 __fastcall PciDoeInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  int v6; // edi
  __int64 v7; // rcx
  int v8; // ebx
  bool v9; // cf
  __int64 v10; // rcx
  __int64 Pool2; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rcx
  void *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax

  v6 = a3;
  v7 = *(_QWORD *)(a1 + 216);
  if ( !v7 )
    return (unsigned int)-1073741637;
  if ( a3 == 1 )
  {
    v9 = a4 < 0x38u;
  }
  else
  {
    if ( a3 != 2 )
    {
      if ( a3 > 2u )
        return (unsigned int)-1073741822;
      goto LABEL_11;
    }
    v9 = a4 < 0x48u;
  }
  if ( v9 )
    return (unsigned int)-1073741789;
LABEL_11:
  PciDoeLockInstances(v7);
  v10 = *(_QWORD *)(a1 + 216);
  if ( *(_QWORD *)(v10 + 2800) != v10 + 2800 )
  {
    if ( !*(_BYTE *)(v10 + 2816) )
    {
      v8 = PciDoeDiscovery(v10);
      if ( v8 < 0 )
      {
        PciDoeUnlockInstances(*(_QWORD *)(a1 + 216));
        return (unsigned int)v8;
      }
    }
    PciDoeUnlockInstances(*(_QWORD *)(a1 + 216));
    Pool2 = ExAllocatePool2(64LL, 32LL, 1114202960LL);
    if ( !Pool2 )
      return (unsigned int)-1073741670;
    *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(a1 + 216);
    *(_QWORD *)Pool2 = Pool2;
    *(_DWORD *)(Pool2 + 8) = v6;
    if ( (_WORD)v6 == 1 )
    {
      *(_QWORD *)(a5 + 8) = Pool2;
      *(_DWORD *)a5 = 65592;
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciDoeInterface_Reference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v12 + 24), (__int64)PciDoeInterface_Dereference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v13 + 32), (__int64)PciDoeInterface_QuerySupportedDoeProtocols);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v14 + 40), (__int64)PciDoeInterface_ResetDoeInstances);
      v16 = (_QWORD *)(v15 + 48);
      v17 = &PciDoeInterface_SendDoeRequest;
    }
    else
    {
      if ( (_WORD)v6 != 2 )
        return 0;
      *(_QWORD *)(a5 + 8) = Pool2;
      *(_DWORD *)a5 = 131144;
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciDoeInterface_Reference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v18 + 24), (__int64)PciDoeInterface_Dereference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v19 + 32), (__int64)PciDoeInterface_QuerySupportedDoeProtocols);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v20 + 40), (__int64)PciDoeInterface_ResetDoeInstances);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v21 + 48), (__int64)&PciDoeInterface_SendDoeRequest);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v22 + 56), (__int64)PciDoeInterface_SendDoeRequestAsync);
      v16 = (_QWORD *)(v23 + 64);
      v17 = &PciDoeInterface_GetDoePreviousResponse;
    }
    PciGetDriverProxyWrappedEndpoint(v16, (__int64)v17);
    return 0;
  }
  PciDoeUnlockInstances(v10);
  return (unsigned int)-1073741637;
}

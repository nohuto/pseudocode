/*
 * XREFs of IopChildToRootTranslation
 * Callers:
 *     PnpBuildCmResourceList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 */

__int64 __fastcall IopChildToRootTranslation(
        _QWORD *LegacyBusDeviceNode,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _DWORD *Pool2; // rdi
  _DWORD *v11; // rsi
  unsigned int v12; // ebp
  bool v13; // r14
  __int64 v14; // r13
  int v15; // r11d
  _QWORD *v16; // r9
  __int64 *i; // rcx
  __int64 v18; // rcx
  int v19; // eax
  _DWORD *v20; // rcx
  bool v22; // [rsp+98h] [rbp+20h]

  v22 = a4 == 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !v11 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225626LL;
  }
  v12 = 0;
  v13 = 0;
  *(_OWORD *)Pool2 = *(_OWORD *)a5;
  Pool2[4] = *(_DWORD *)(a5 + 16);
  if ( LegacyBusDeviceNode )
  {
    v14 = LegacyBusDeviceNode[4];
  }
  else
  {
    LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a2, a3);
    v14 = 0LL;
  }
  LOBYTE(v15) = 1;
  while ( 1 )
  {
LABEL_9:
    if ( !LegacyBusDeviceNode || v13 )
    {
      *a6 = Pool2;
      goto LABEL_26;
    }
    if ( LegacyBusDeviceNode != IopRootDeviceNode || v22 )
    {
      break;
    }
    v22 = v15;
    LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a2, a3);
    if ( LegacyBusDeviceNode == v16 && !a2 )
    {
      LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(v15, 0);
    }
  }
  for ( i = (__int64 *)LegacyBusDeviceNode[63]; ; i = (__int64 *)*i )
  {
    if ( i == LegacyBusDeviceNode + 63 )
    {
      goto LABEL_23;
    }
    if ( *((_BYTE *)i + 16) == *(_BYTE *)a5 )
    {
      break;
    }
  }
  v18 = i[3];
  if ( !v18 )
  {
LABEL_23:
    LegacyBusDeviceNode = (_QWORD *)LegacyBusDeviceNode[2];
    goto LABEL_9;
  }
  v19 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v18 + 8), Pool2, 0LL, 0LL, 0LL, v14, v11);
  v12 = v19;
  v20 = Pool2;
  if ( v19 >= 0 )
  {
    LOBYTE(v15) = 1;
    Pool2 = v11;
    v13 = v19 == 288;
    v11 = v20;
    goto LABEL_23;
  }
  ExFreePoolWithTag(Pool2, 0);
LABEL_26:
  ExFreePoolWithTag(v11, 0);
  return v12;
}

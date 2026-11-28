/*
 * XREFs of AllocCollectionResources @ 0x1C001F260
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00055FC (HidpFdoInitializeDevice.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C00024B0 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpGetCollectionDescriptor @ 0x1C0005750 (HidpGetCollectionDescriptor.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000D384 (WPP_RECORDER_SF_dd.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0011938 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall AllocCollectionResources(__int64 a1, unsigned int a2)
{
  char *HidclassCollection; // rax
  char *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // ebp
  PVOID PoolWithTag; // rax
  void *v9; // rdi
  int CollectionDescriptor; // ebp
  int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  PVOID v14; // rax
  PVOID v15; // rdi
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  HidclassCollection = GetHidclassCollection(a1, a2);
  v5 = HidclassCollection;
  if ( !HidclassCollection )
  {
    CollectionDescriptor = -1073741668;
    goto LABEL_21;
  }
  v6 = *((_DWORD *)HidclassCollection + 62);
  v17 = v6;
  if ( !v6 )
  {
    CollectionDescriptor = -1073741438;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 592),
      2u,
      2u,
      0xEu,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      0,
      -1073741438);
    TraceLoggingNoCollectionDescriptor((const struct _TlgProvider_t *)a1, a2);
    goto LABEL_21;
  }
  v7 = v6;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6, 0x43646948u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v7);
  *((_QWORD *)v5 + 33) = v9;
  if ( !v9 )
  {
    CollectionDescriptor = -1073741670;
    *((_QWORD *)v5 + 33) = MmBadPointer;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 592), 2, 2, 12, (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids, 154);
LABEL_21:
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 592),
      2,
      2,
      15,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      CollectionDescriptor);
    return (unsigned int)CollectionDescriptor;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)v5, v9, &v17);
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  v11 = 5 * *((_DWORD *)v5 + 1);
  v12 = *(_QWORD *)(a1 + 88);
  if ( *(_WORD *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20) )
  {
    if ( v5[252] )
    {
      *((_QWORD *)v5 + 34) = MmBadPointer;
    }
    else
    {
      v13 = *(unsigned __int16 *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20);
      v14 = ExAllocatePoolWithTag(
              NonPagedPoolNx,
              *(unsigned __int16 *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20),
              0x43646948u);
      v15 = v14;
      if ( v14 )
        memset(v14, 0, v13);
      *((_QWORD *)v5 + 34) = v15;
      if ( !v15 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 340) = 0;
  }
  else
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), v11, 2, 13, (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids);
    *((_QWORD *)v5 + 34) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  return (unsigned int)CollectionDescriptor;
}

/*
 * XREFs of ?ndisAllocateNumaStripedPages@@YAPEAXXZ
 * Callers:
 *     ndisAllocatePerProcessorPageDescriptor
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ndisFreeMappingAddress@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     ?ndisFreeMappingAddress@@YAXPEAX@Z
 *     memset
 *     ndisGetNodeIdForProcessor
 */

__int64 ndisAllocateNumaStripedPages(void)
{
  ULONG v0; // edi
  SIZE_T v1; // r14
  __int64 v2; // rsi
  SIZE_T v3; // rax
  _OWORD *Pool2; // rax
  struct _MDL *QuadPart; // rbx
  __int64 v6; // r15
  SIZE_T v7; // r14
  PMDL *v8; // rax
  PMDL *v9; // r12
  char v10; // r13
  __int64 i; // r14
  ULONG IdealNode; // eax
  PMDL NodePagesForMdl; // rax
  PMDL *v14; // rdi
  __int64 MappingAddress; // [rsp+80h] [rbp+40h] BYREF
  PHYSICAL_ADDRESS HighAddress; // [rsp+88h] [rbp+48h] BYREF
  PHYSICAL_ADDRESS LowAddress; // [rsp+90h] [rbp+50h]

  v0 = KeQueryMaximumProcessorCountEx(0xFFFFu) + 1;
  v1 = v0 << 12;
  MappingAddress = (__int64)MmAllocateMappingAddress(v1, 'lSDN');
  v2 = MappingAddress;
  if ( !MappingAddress )
  {
    goto LABEL_26;
  }
  v3 = MmSizeOfMdl(0LL, (unsigned int)v1);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'mMDN');
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      &HighAddress,
      (__int64)Pool2);
  }
  else
  {
    wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(&HighAddress);
  }
  QuadPart = (struct _MDL *)HighAddress.QuadPart;
  if ( !HighAddress.QuadPart )
  {
    goto LABEL_26;
  }
  *(_DWORD *)(HighAddress.QuadPart + 40) = v1;
  v6 = v0;
  QuadPart->Next = 0LL;
  QuadPart->MdlFlags = 2;
  QuadPart->ByteOffset = v2 & 0xFFF;
  QuadPart->StartVa = (PVOID)(v2 & 0xFFFFFFFFFFFFF000uLL);
  QuadPart->Size = 8 * (((v1 + (v2 & 0xFFF) + 4095) >> 12) + 6);
  v7 = 8LL * v0;
  if ( !is_mul_ok(v0, 8uLL) )
  {
    v7 = -1LL;
  }
  v8 = (PMDL *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'mMDN');
  v9 = v8;
  if ( !v8 )
  {
    ExFreePoolWithTag(QuadPart, 0);
LABEL_26:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void ndisFreeMappingAddress(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void ndisFreeMappingAddress(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>((void **)&MappingAddress);
    return 0LL;
  }
  memset(v8, 0, v7);
  v10 = 0;
  for ( i = 0LL; (unsigned int)i < v0; i = (unsigned int)(i + 1) )
  {
    IdealNode = ndisGetNodeIdForProcessor((_DWORD)i != 0 ? i - 1 : 0);
    MappingAddress = 4096LL;
    HighAddress.QuadPart = -1LL;
    LowAddress.QuadPart = 0LL;
    NodePagesForMdl = MmAllocateNodePagesForMdlEx(
                        0LL,
                        (PHYSICAL_ADDRESS)-1LL,
                        (PHYSICAL_ADDRESS)4096LL,
                        0x1000uLL,
                        MmCached,
                        IdealNode,
                        5u);
    v9[i] = NodePagesForMdl;
    if ( !NodePagesForMdl )
    {
      goto LABEL_14;
    }
    *((_QWORD *)&QuadPart[1].Next + i) = NodePagesForMdl[1].Next;
  }
  if ( MmMapLockedPagesWithReservedMapping((PVOID)v2, 'lSDN', QuadPart, MmCached) )
  {
    goto LABEL_15;
  }
LABEL_14:
  v10 = 1;
  ndisFreeMappingAddress((void *)v2);
  v2 = 0LL;
LABEL_15:
  if ( v0 )
  {
    v14 = v9;
    if ( v10 )
    {
      do
      {
        if ( *v14 )
        {
          MmFreePagesFromMdl(*v14);
          ExFreePoolWithTag(*v14, 0);
        }
        ++v14;
        --v6;
      }
      while ( v6 );
    }
    else
    {
      do
      {
        if ( *v14 )
        {
          ExFreePoolWithTag(*v14, 0);
        }
        ++v14;
        --v6;
      }
      while ( v6 );
    }
  }
  MappingAddress = 0LL;
  operator delete[](v9);
  ExFreePoolWithTag(QuadPart, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void ndisFreeMappingAddress(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void ndisFreeMappingAddress(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>((void **)&MappingAddress);
  return v2;
}

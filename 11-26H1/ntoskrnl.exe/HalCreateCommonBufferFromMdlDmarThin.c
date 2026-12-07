/*
 * XREFs of HalCreateCommonBufferFromMdlDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpAllocateCommonBufferEntry
 *     HalpCreateCommonBufferFromMdlVerifyParams
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall HalCreateCommonBufferFromMdlDmarThin(
        __int64 a1,
        struct _MDL *a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 *v5; // rdi
  int CommonBufferFromMdlVerifyParams; // eax
  int CommonBufferEntry; // ebx
  __int64 v8; // rax
  __int128 *v9; // r8
  char *v10; // r9
  __int64 v11; // rdx
  PMDL v12; // rsi
  __int64 v13; // r15
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  char *MappedSystemVa; // rax
  unsigned __int64 v18; // [rsp+40h] [rbp-41h] BYREF
  PMDL MemoryDescriptorList; // [rsp+48h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-21h]
  __int128 v22; // [rsp+68h] [rbp-19h] BYREF
  __int128 v23; // [rsp+78h] [rbp-9h]
  __int64 v24; // [rsp+88h] [rbp+7h]

  v5 = *(__int64 **)(a1 + 512);
  MemoryDescriptorList = a2;
  v24 = 0LL;
  LODWORD(v21) = 0;
  v18 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  CommonBufferFromMdlVerifyParams = HalpCreateCommonBufferFromMdlVerifyParams(
                                      (__int64 ***)&MemoryDescriptorList,
                                      a3,
                                      a4,
                                      (__int64)&v22);
  CommonBufferEntry = CommonBufferFromMdlVerifyParams;
  if ( CommonBufferFromMdlVerifyParams >= 0 )
  {
    CommonBufferEntry = HalpDmaReferenceDomainObject((__int64)v5);
    if ( CommonBufferEntry >= 0 )
    {
      v8 = v5[7];
      v9 = 0LL;
      v10 = 0LL;
      if ( v8 )
      {
        *(_BYTE *)(v8 + 524) = 1;
      }
      if ( BYTE4(v24) )
      {
        v9 = &v22;
        v10 = (char *)&v22 + 8;
      }
      if ( (_DWORD)v24 )
      {
        if ( (_DWORD)v24 == 1 )
        {
          v11 = 2LL;
        }
        else
        {
          v11 = 3LL;
        }
      }
      else
      {
        v11 = 1LL;
      }
      v12 = MemoryDescriptorList;
      v13 = *((_QWORD *)&v23 + 1);
      v14 = v23;
      v15 = *((_QWORD *)&v23 + 1) + MemoryDescriptorList->ByteOffset;
      LODWORD(v20) = 2;
      *((_QWORD *)&v20 + 1) = (char *)MemoryDescriptorList + 8 * (v15 >> 12) + 48;
      v21 = (unsigned __int64)v23 >> 12;
      CommonBufferEntry = guard_dispatch_icall_no_overrides(v5[5], v11, &v20, 0LL, v9, v10, &v18);
      if ( CommonBufferEntry >= 0 )
      {
        if ( (v12->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)v12->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        CommonBufferEntry = HalpAllocateCommonBufferEntry(
                              (_RTL_BALANCED_NODE *)v12,
                              (_RTL_BALANCED_NODE *)&MappedSystemVa[v13],
                              v18,
                              (__int64)v5,
                              0,
                              0LL);
        if ( CommonBufferEntry >= 0 )
        {
          *a5 = v18;
          return (unsigned int)CommonBufferEntry;
        }
        guard_dispatch_icall_no_overrides(v5[5], v18, v14 >> 12);
      }
      HalpDmaDereferenceDomainObject(v5);
    }
  }
  else if ( (unsigned int)(CommonBufferFromMdlVerifyParams + 1073741585) <= 1 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)CommonBufferEntry;
}

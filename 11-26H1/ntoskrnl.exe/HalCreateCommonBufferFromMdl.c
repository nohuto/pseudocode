/*
 * XREFs of HalCreateCommonBufferFromMdl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpAllocateCommonBufferEntry
 *     HalpCreateCommonBufferFromMdlVerifyParams
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MmGetCacheAttributeEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall HalCreateCommonBufferFromMdl(
        __int64 a1,
        struct _MDL *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r15
  __int64 v6; // r14
  int CommonBufferFromMdlVerifyParams; // eax
  int CacheAttribute; // ebx
  PMDL v9; // r13
  unsigned __int64 v10; // r12
  ULONG ByteOffset; // esi
  PMDL v12; // rbx
  _QWORD *v13; // r11
  __int64 v14; // rax
  __int64 i; // rsi
  int v16; // ecx
  unsigned int v17; // edx
  unsigned __int64 v18; // r10
  unsigned __int64 *v19; // rdx
  unsigned int v20; // ecx
  unsigned __int64 v21; // rdx
  unsigned __int64 Next; // rcx
  bool v23; // cc
  _RTL_BALANCED_NODE *v24; // r15
  char v25; // si
  char v26; // al
  char *MappedSystemVa; // rax
  char v29; // [rsp+40h] [rbp-71h]
  unsigned int v30; // [rsp+44h] [rbp-6Dh]
  unsigned __int64 v31; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int64 *v32; // [rsp+50h] [rbp-61h]
  PMDL MemoryDescriptorList; // [rsp+58h] [rbp-59h] BYREF
  MEMORY_CACHING_TYPE CacheType; // [rsp+60h] [rbp-51h] BYREF
  __int64 v35; // [rsp+68h] [rbp-49h]
  __int128 v36; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp-31h]
  _QWORD *v38; // [rsp+88h] [rbp-29h]
  __int64 v39; // [rsp+90h] [rbp-21h]
  unsigned __int64 *v40; // [rsp+98h] [rbp-19h]
  __int128 v41; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-1h]
  __int64 v43; // [rsp+C0h] [rbp+Fh]

  v5 = a1;
  v39 = a1;
  v40 = a5;
  MemoryDescriptorList = a2;
  v6 = *(_QWORD *)(a1 + 512);
  v43 = 0LL;
  LODWORD(v37) = 0;
  v31 = 0LL;
  CacheType = MmNonCached;
  v41 = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  CommonBufferFromMdlVerifyParams = HalpCreateCommonBufferFromMdlVerifyParams(
                                      (__int64 ***)&MemoryDescriptorList,
                                      a3,
                                      a4,
                                      (__int64)&v41);
  CacheAttribute = CommonBufferFromMdlVerifyParams;
  if ( CommonBufferFromMdlVerifyParams < 0 )
  {
    if ( (unsigned int)(CommonBufferFromMdlVerifyParams + 1073741585) <= 1 )
    {
      return (unsigned int)-1073741811;
    }
    return (unsigned int)CacheAttribute;
  }
  if ( (_DWORD)v43 )
  {
    if ( (_DWORD)v43 == 1 )
    {
      v30 = 2;
    }
    else
    {
      v30 = 3;
    }
  }
  else
  {
    v30 = 1;
  }
  v9 = MemoryDescriptorList;
  v35 = *((_QWORD *)&v42 + 1);
  v10 = v42;
  ByteOffset = MemoryDescriptorList->ByteOffset;
  CacheAttribute = HalpDmaReferenceDomainObject(v6);
  if ( CacheAttribute >= 0 )
  {
    v12 = 0LL;
    v32 = 0LL;
    MemoryDescriptorList = 0LL;
    v13 = &v9[1].Next + ((v35 + (unsigned __int64)ByteOffset) >> 12);
    v14 = *(_QWORD *)(v6 + 56);
    v38 = v13;
    if ( v14 )
    {
      *(_BYTE *)(v14 + 524) = 1;
    }
    if ( BYTE4(v43) )
    {
      v12 = (PMDL)((char *)&v41 + 8);
      v32 = (unsigned __int64 *)&v41;
      MemoryDescriptorList = (PMDL)((char *)&v41 + 8);
    }
    if ( !*(_BYTE *)(v5 + 445) )
    {
      for ( i = 0LL; (unsigned int)i < v10 >> 12; i = (unsigned int)(i + 1) )
      {
        CacheAttribute = MmGetCacheAttributeEx((PHYSICAL_ADDRESS)(v13[i] << 12), 0, &CacheType);
        if ( CacheAttribute < 0 )
        {
          goto LABEL_62;
        }
        if ( CacheType )
        {
          CacheAttribute = -1073741811;
          goto LABEL_62;
        }
        v13 = v38;
      }
      v12 = MemoryDescriptorList;
      v5 = v39;
    }
    LODWORD(v36) = 2;
    *((_QWORD *)&v36 + 1) = v13;
    v37 = v10 >> 12;
    v16 = *(_DWORD *)(v6 + 48);
    v29 = 0;
    if ( v16 && (unsigned int)(v16 - 1) > 1 )
    {
      v19 = v32;
LABEL_49:
      v25 = 0;
      CacheAttribute = guard_dispatch_icall_no_overrides(
                         *(_QWORD *)(v6 + 40),
                         v30,
                         &v36,
                         0LL,
                         v19,
                         MemoryDescriptorList,
                         &v31);
      if ( CacheAttribute >= 0 )
      {
        v29 = 1;
        v24 = (_RTL_BALANCED_NODE *)v9;
LABEL_43:
        v18 = v31;
LABEL_52:
        if ( (v9->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)v9->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = v31;
        }
        CacheAttribute = HalpAllocateCommonBufferEntry(v24, (_RTL_BALANCED_NODE *)&MappedSystemVa[v35], v18, v6, 0, 0LL);
        if ( CacheAttribute >= 0 )
        {
          *v40 = v31;
          return (unsigned int)CacheAttribute;
        }
      }
      v18 = v31;
      v26 = v29;
      goto LABEL_58;
    }
    v17 = 1;
    v18 = *v13 << 12;
    v31 = v18;
    while ( v17 < v10 >> 12 )
    {
      if ( v13[v17] - 1LL != v13[v17 - 1] )
      {
        v19 = v32;
        CacheAttribute = -1073741811;
        goto LABEL_46;
      }
      ++v17;
    }
    v20 = *(_DWORD *)(v5 + 448);
    if ( v20 < 0x40 )
    {
      v21 = (1LL << v20) - 1;
    }
    else
    {
      v21 = -1LL;
    }
    if ( v12 )
    {
      Next = (unsigned __int64)v12->Next;
      if ( v12->Next >= (struct _MDL *)v21 )
      {
        Next = v21;
      }
      v19 = v32;
      v12->Next = (struct _MDL *)Next;
      if ( v18 < *v19 )
      {
        goto LABEL_38;
      }
      v23 = v18 + v10 - 1 <= Next;
    }
    else
    {
      v23 = v18 + v10 - 1 <= v21;
      v19 = v32;
    }
    if ( v23 )
    {
      v24 = 0LL;
      if ( *(_DWORD *)(v6 + 48) == 1 )
      {
        CacheAttribute = guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 40), v30, &v36);
        if ( CacheAttribute < 0 )
        {
          goto LABEL_62;
        }
        v25 = 1;
        goto LABEL_43;
      }
      if ( (_DWORD)v43 == 2 )
      {
        v25 = 0;
        goto LABEL_52;
      }
      CacheAttribute = -1073741637;
      goto LABEL_46;
    }
LABEL_38:
    CacheAttribute = -1073741811;
LABEL_46:
    if ( *(_DWORD *)(v6 + 48) == 2 )
    {
      goto LABEL_49;
    }
    v25 = 0;
    v26 = 0;
LABEL_58:
    if ( v25 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 40), &v36);
    }
    else if ( v26 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 40), v18, v10 >> 12);
    }
LABEL_62:
    HalpDmaDereferenceDomainObject((__int64 *)v6);
  }
  return (unsigned int)CacheAttribute;
}

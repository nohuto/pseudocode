/*
 * XREFs of HalCreateCommonBufferFromMdlDmaThin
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

__int64 __fastcall HalCreateCommonBufferFromMdlDmaThin(
        __int64 a1,
        struct _MDL *a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v5; // rsi
  int CommonBufferFromMdlVerifyParams; // eax
  int CommonBufferEntry; // ebx
  __int64 v8; // rax
  unsigned __int64 *v9; // r13
  unsigned __int64 *v10; // r11
  PMDL v11; // r15
  unsigned __int64 v12; // r12
  int v13; // r9d
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r14
  struct _MDL *v16; // r14
  unsigned int i; // r8d
  char v18; // r14
  _RTL_BALANCED_NODE *v19; // rbx
  unsigned int v20; // ecx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned int v24; // ecx
  char *MappedSystemVa; // rax
  PMDL MemoryDescriptorList; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-49h] BYREF
  __int128 v29; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-31h]
  __int64 v31; // [rsp+68h] [rbp-29h]
  __int64 v32; // [rsp+70h] [rbp-21h]
  _QWORD *v33; // [rsp+78h] [rbp-19h]
  __int128 v34; // [rsp+80h] [rbp-11h] BYREF
  __int128 v35; // [rsp+90h] [rbp-1h]
  __int64 v36; // [rsp+A0h] [rbp+Fh]

  v5 = *(_QWORD *)(a1 + 512);
  MemoryDescriptorList = a2;
  v33 = a5;
  v31 = a1;
  v36 = 0LL;
  LODWORD(v30) = 0;
  v28 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  CommonBufferFromMdlVerifyParams = HalpCreateCommonBufferFromMdlVerifyParams(
                                      (__int64 ***)&MemoryDescriptorList,
                                      a3,
                                      a4,
                                      (__int64)&v34);
  CommonBufferEntry = CommonBufferFromMdlVerifyParams;
  if ( CommonBufferFromMdlVerifyParams >= 0 )
  {
    CommonBufferEntry = HalpDmaReferenceDomainObject(v5);
    if ( CommonBufferEntry < 0 )
    {
      return (unsigned int)CommonBufferEntry;
    }
    v8 = *(_QWORD *)(v5 + 56);
    v9 = 0LL;
    v10 = 0LL;
    if ( v8 )
    {
      *(_BYTE *)(v8 + 524) = 1;
    }
    if ( BYTE4(v36) )
    {
      v9 = (unsigned __int64 *)&v34;
      v10 = (unsigned __int64 *)&v34 + 1;
    }
    v11 = MemoryDescriptorList;
    v12 = v35;
    v13 = v36;
    v14 = (unsigned __int64)v35 >> 12;
    v15 = ((*((_QWORD *)&v35 + 1) + (unsigned __int64)MemoryDescriptorList->ByteOffset) >> 12) + 6;
    v32 = *((_QWORD *)&v35 + 1);
    v16 = (PMDL)((char *)MemoryDescriptorList + 8 * v15);
    MemoryDescriptorList = v16;
    if ( (_DWORD)v36 != 2 )
    {
      CommonBufferEntry = -1073741637;
LABEL_27:
      if ( *(_DWORD *)(v5 + 48) != 2 )
      {
        v18 = 0;
LABEL_38:
        if ( v18 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 40), v28, v12 >> 12);
        }
        goto LABEL_40;
      }
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v24 = 2;
        }
        else
        {
          v24 = 3;
        }
      }
      else
      {
        v24 = 1;
      }
      v30 = v14;
      LODWORD(v29) = 2;
      *((_QWORD *)&v29 + 1) = v16;
      CommonBufferEntry = guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 40), v24, &v29, 0LL, v9, v10, &v28);
      if ( CommonBufferEntry < 0 )
      {
LABEL_40:
        HalpDmaDereferenceDomainObject((__int64 *)v5);
        return (unsigned int)CommonBufferEntry;
      }
      v19 = (_RTL_BALANCED_NODE *)v11;
      v18 = 1;
LABEL_35:
      if ( (v11->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)v11->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      CommonBufferEntry = HalpAllocateCommonBufferEntry(
                            v19,
                            (_RTL_BALANCED_NODE *)&MappedSystemVa[v32],
                            v28,
                            v5,
                            0,
                            0LL);
      if ( CommonBufferEntry >= 0 )
      {
        *v33 = v28;
        return (unsigned int)CommonBufferEntry;
      }
      goto LABEL_38;
    }
    for ( i = 1; i < v14; ++i )
    {
      if ( *((_QWORD *)&v16->Next + i) - 1LL != *((_QWORD *)v16 + i - 1) )
      {
        goto LABEL_26;
      }
    }
    v18 = 0;
    v19 = 0LL;
    v20 = *(_DWORD *)(v31 + 448);
    v21 = (__int64)MemoryDescriptorList->Next << 12;
    v28 = v21;
    if ( v20 < 0x40 )
    {
      v22 = (1LL << v20) - 1;
    }
    else
    {
      v22 = -1LL;
    }
    if ( v10 )
    {
      v23 = *v10;
      if ( *v10 >= v22 )
      {
        v23 = v22;
      }
      *v10 = v23;
      if ( v21 >= *v9 && v12 + v21 - 1 <= v23 )
      {
        goto LABEL_35;
      }
      v13 = v36;
    }
    else if ( (unsigned __int64)v35 + v21 - 1 <= v22 )
    {
      goto LABEL_35;
    }
    v16 = MemoryDescriptorList;
LABEL_26:
    CommonBufferEntry = -1073741811;
    goto LABEL_27;
  }
  if ( (unsigned int)(CommonBufferFromMdlVerifyParams + 1073741585) <= 1 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)CommonBufferEntry;
}

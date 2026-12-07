/*
 * XREFs of RtlpGetActivationContextDataStorageMapAndRosterHeader
 * Callers:
 *     RtlGetAssemblyStorageRoot
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpAllocateAtom
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpSysVolFree
 *     RtlpUninitializeAssemblyStorageMap
 */

__int64 __fastcall RtlpGetActivationContextDataStorageMapAndRosterHeader(
        int a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        volatile signed __int64 *a5,
        _QWORD *a6)
{
  _WORD *Atom; // r13
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rax
  size_t v13; // rsi
  __int64 v15; // rax
  __int64 v16; // rax
  int *Heap_0; // rax
  int v18; // esi
  volatile signed __int64 v19; // r8
  __int64 v20; // rax
  size_t v21; // rsi
  PVOID BaseAddress; // [rsp+40h] [rbp-268h]
  int *BaseAddressa; // [rsp+40h] [rbp-268h]
  _WORD v24[264]; // [rsp+50h] [rbp-258h] BYREF

  v24[0] = 0;
  if ( (_UNKNOWN *)a3 == &unk_1801732E8 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed the empty activation context\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader");
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( (a1 & 0xFFFFFFFC) != 0 || !a2 || !a4 || !a5 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters:\n"
      "SXS:    Flags                : 0x%lx\n"
      "SXS:    Peb                  : %p\n"
      "SXS:    ActivationContextData: %p\n"
      "SXS:    AssemblyStorageMap   : %p\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader",
      a1,
      a2,
      a4,
      (const void *)a5);
    return 3221225485LL;
  }
  Atom = v24;
  if ( ((a3 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (a1 & 3) == 0 )
  {
    v20 = *(_QWORD *)(a3 + 24);
    v9 = (_QWORD *)(a3 + 24);
    if ( !v20 )
    {
      return 3221225701LL;
    }
    v8 = v20 + *(unsigned int *)(v20 + 24);
    v19 = a3 + 112;
    goto LABEL_35;
  }
  v8 = 0LL;
  if ( a3 == -4 || (a1 & 2) != 0 )
  {
    v9 = a2 + 97;
    v15 = a2[97];
    v11 = a2 + 98;
    if ( !v15 )
    {
LABEL_31:
      v19 = *v11;
LABEL_35:
      *a5 = v19;
      *a4 = *v9;
      if ( a6 )
      {
        *a6 = v8;
      }
      v18 = 0;
      goto LABEL_38;
    }
    v8 = v15 + *(unsigned int *)(v15 + 24);
  }
  else if ( !a3 || (a1 & 1) != 0 )
  {
    v9 = a2 + 95;
    v10 = a2[95];
    v11 = a2 + 96;
    if ( v10 )
    {
      v8 = v10 + *(unsigned int *)(v10 + 24);
      if ( !*v11 )
      {
        v12 = a2[4];
        v13 = *(unsigned __int16 *)(v12 + 96);
        BaseAddress = *(PVOID *)(v12 + 104);
        if ( v13 + 14 <= 0x208 )
        {
          Atom = v24;
        }
        else
        {
          if ( v13 + 14 > 0xFFFE )
          {
            return 3221225734LL;
          }
          Atom = RtlpAllocateAtom((unsigned __int16)(v13 + 14));
          if ( !Atom )
          {
            return 3221225495LL;
          }
        }
        memmove(Atom, BaseAddress, v13);
        v21 = v13 >> 1;
        *(_QWORD *)&Atom[v21] = *(_QWORD *)L".Local";
        *(_DWORD *)&Atom[v21 + 4] = *(_DWORD *)L"al";
        Atom[v21 + 6] = aLocal[6];
      }
    }
  }
  else
  {
    v11 = 0LL;
    v9 = 0LL;
  }
  if ( !*v9 || *v11 )
  {
    goto LABEL_31;
  }
  v16 = *(unsigned int *)(v8 + 8);
  if ( (unsigned int)v16 > 0x1FFFFFFD )
  {
    v18 = -1073741675;
  }
  else
  {
    Heap_0 = (int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 8 * v16 + 16);
    BaseAddressa = Heap_0;
    if ( Heap_0 )
    {
      v18 = RtlpInitializeAssemblyStorageMap(Heap_0, *(_DWORD *)(v8 + 8), Heap_0 + 4);
      if ( v18 >= 0 )
      {
        if ( _InterlockedCompareExchange64(v11, (signed __int64)BaseAddressa, 0LL) )
        {
          RtlpUninitializeAssemblyStorageMap((__int64)BaseAddressa);
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
        }
        goto LABEL_31;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
    }
    else
    {
      v18 = -1073741801;
    }
  }
LABEL_38:
  if ( Atom )
  {
    if ( Atom != v24 )
    {
      RtlpSysVolFree(Atom);
    }
  }
  return (unsigned int)v18;
}

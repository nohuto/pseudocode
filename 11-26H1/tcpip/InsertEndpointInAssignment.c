/*
 * XREFs of InsertEndpointInAssignment @ 0x1400F4B80
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 * Callees:
 *     ComputePerProcHash @ 0x14015CF48 (ComputePerProcHash.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7)
{
  char v8; // dl
  int v9; // eax
  __int64 v11; // rbp
  _QWORD *v13; // rbx
  _LIST_ENTRY *v14; // rax
  unsigned __int16 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // ecx
  BOOL v19; // eax
  unsigned __int64 v20; // rdi
  unsigned int v21; // eax
  _RTL_DYNAMIC_HASH_TABLE *v22; // rcx
  ULONG_PTR v23; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v27; // [rsp+78h] [rbp+20h] BYREF

  v8 = a7;
  v9 = 0;
  v11 = a4;
  *(_DWORD *)(a3 + 16) = 0;
  if ( (v8 & 2) != 0 )
  {
    v9 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (v8 & 0x10) != 0 )
    *(_DWORD *)(a3 + 16) = v9 | 2;
  v13 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v15 = a5;
    do
    {
      v27 = 0;
      v16 = (unsigned __int8)*v13;
      LOBYTE(v16) = v16 & 3;
      if ( !*v13 || (_BYTE)v16 )
      {
        v17 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, unsigned __int16 *))(a1 + 112))(
                *v13 & 0xFFFFFFFFFFFFFFFCuLL,
                v16,
                &v27);
        if ( v17 != -1 && v15 >= v27 )
        {
          if ( v15 > v27 )
            break;
          v18 = a6 != 0;
          v19 = v17 != 0;
          if ( v18 >= v19 && v18 > v19 )
            break;
        }
      }
      v13 = (_QWORD *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v13 );
  }
  *(_QWORD *)a3 = *v13;
  *v13 = a3 | v11;
  LODWORD(v14) = *(_DWORD *)a2;
  memset(&Context, 0, sizeof(Context));
  if ( ((unsigned __int8)v14 & 2) != 0 )
  {
    v20 = a3 & 0xFFFFFFFFFFFFFFFCuLL;
    v21 = ComputePerProcHash(*(unsigned __int16 *)(v20 + 50), *(unsigned __int16 *)(v20 + 54), *(_QWORD *)(v20 + 56));
    v22 = *(_RTL_DYNAMIC_HASH_TABLE **)(a2 + 24);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v23 = v21;
    NextEntryHashTable = RtlLookupEntryHashTable(v22, v21, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v20 + 50)
          && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v20 + 54) )
        {
          v14 = *(_LIST_ENTRY **)(v20 + 56);
          if ( NextEntryHashTable[1].Linkage.Blink == v14 )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a2 + 24), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_24;
      }
    }
    else
    {
LABEL_24:
      *(_BYTE *)(v20 + 52) = 1;
      LOBYTE(v14) = RtlInsertEntryHashTable(
                      *(PRTL_DYNAMIC_HASH_TABLE *)(a2 + 24),
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 24),
                      v23,
                      &Context);
    }
  }
  return (char)v14;
}

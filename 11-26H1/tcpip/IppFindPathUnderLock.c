/*
 * XREFs of IppFindPathUnderLock @ 0x14009C910
 * Callers:
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6,
        char a7)
{
  __int64 v7; // rax
  size_t v11; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  int v13; // r13d
  __int64 v14; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  int v16; // r8d
  _LIST_ENTRY *Flink; // rcx
  int v18; // r9d
  _LIST_ENTRY *Blink; // rdx
  char Signature; // al
  int v21; // eax
  bool v22; // zf
  bool v23; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v7 = *(_QWORD *)(a1 + 40);
  memset(&Context, 0, sizeof(Context));
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  result = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), a2, &Context);
  v13 = a4 & 0xFFFFFFF;
  v14 = a4 >> 28;
  while ( 1 )
  {
    v15 = result;
    if ( !result )
      return result;
    if ( memcmp((const void *)result[-2].Signature, a3, v11) )
      goto LABEL_20;
    v16 = *(_DWORD *)(a1 + 20);
    Flink = v15[-2].Linkage.Flink;
    v18 = (int)v15[-1].Linkage.Flink;
    Blink = Flink->Blink;
    if ( (v15[-1].Signature & 0x100) != 0 )
      goto LABEL_20;
    if ( a6 )
    {
      v23 = a6 == Flink;
      goto LABEL_16;
    }
    Signature = v15[-1].Signature;
    if ( (Signature & 1) != 0 && v16 == v18 )
      goto LABEL_20;
    if ( a5 )
    {
      v22 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v16 == v18 )
        goto LABEL_20;
      if ( !v13 )
      {
        if ( (Signature & 4) != 0 && v16 == v18 )
          goto LABEL_20;
        goto LABEL_15;
      }
      if ( (unsigned int)v14 <= 1 )
      {
        v21 = (int)Blink->Blink;
      }
      else if ( (unsigned int)v14 >= 0xE )
      {
        v21 = (int)Blink->Flink->Flink;
      }
      else
      {
        v21 = *((_DWORD *)&Blink[48].Flink + v14) & 0xFFFFFFF;
      }
      v22 = v13 == v21;
    }
    if ( !v22 )
      goto LABEL_20;
LABEL_15:
    v23 = ((__int64)Flink[3].Blink & 1) == 0;
LABEL_16:
    if ( v23 )
    {
      if ( v16 == v18
        || a7
        && ((IppValidatePathUnderLock((__int64)&v15[-2]), a4) || (v15[-1].Signature & 7) == 0)
        && (a5 || (v15[-1].Signature & 3) == 0)
        && (a6 || (v15[-1].Signature & 1) == 0) )
      {
        IppReferencePath(&v15[-2]);
        return v15 - 2;
      }
    }
LABEL_20:
    result = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context);
  }
}

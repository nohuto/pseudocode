/*
 * XREFs of IppFindPathFromPrimitiveIds @ 0x14009B590
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathFromPrimitiveIds(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        int a4,
        void *Buf1,
        unsigned int a6)
{
  const void *v8; // r15
  unsigned __int16 v9; // r14
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbx
  size_t v15; // r12
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r14
  int v18; // eax
  bool v19; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // r14
  bool v22; // zf
  int v23; // eax
  unsigned __int16 v24; // [rsp+20h] [rbp-68h]
  int v25; // [rsp+24h] [rbp-64h]
  int v26; // [rsp+28h] [rbp-60h]
  _BYTE v27[12]; // [rsp+2Ch] [rbp-5Ch]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  memset(&Context, 0, sizeof(Context));
  v8 = a2;
  *(_DWORD *)&v27[8] = 0;
  v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v24 = v9;
  v10 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v9) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  NewIrql = KfRaiseIrql(2u);
  *(_QWORD *)v27 = HIDWORD(KeGetPcr()[1].LockArray);
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v10, &Context);
  v12 = a3 & 0xFFFFFFF;
  v13 = a3 >> 28;
  v25 = v12;
  v14 = a6 >> 28;
  v26 = a6 & 0xFFFFFFF;
  while ( NextEntryHashTable )
  {
    if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[-1].Linkage.Flink) )
    {
      v15 = v9;
      if ( !memcmp((const void *)NextEntryHashTable[-2].Signature, v8, v9)
        && (NextEntryHashTable[-1].Signature & 0x100) == 0 )
      {
        Flink = NextEntryHashTable[-2].Linkage.Flink;
        Blink = Flink->Blink;
        if ( a4 )
        {
          if ( a4 == LODWORD(Blink->Blink) )
            goto LABEL_8;
LABEL_19:
          v9 = v24;
          v8 = a2;
          goto LABEL_20;
        }
        if ( (NextEntryHashTable[-1].Signature & 2) != 0 && !Buf1 )
          goto LABEL_19;
LABEL_8:
        if ( v25 )
        {
          if ( (unsigned int)v13 <= 1 )
          {
            v18 = (int)Blink->Blink;
          }
          else if ( (unsigned int)v13 >= 0xE )
          {
            v18 = (int)Blink->Flink->Flink;
          }
          else
          {
            v18 = *((_DWORD *)&Blink[48].Flink + v13) & 0xFFFFFFF;
          }
          v19 = v25 == v18;
        }
        else
        {
          v19 = (NextEntryHashTable[-1].Signature & 4) == 0;
        }
        if ( !v19 )
          goto LABEL_19;
        if ( Buf1 )
        {
          if ( memcmp(Buf1, Flink[1].Flink->Flink, v15) )
            goto LABEL_19;
          if ( !v26 )
            goto LABEL_17;
          if ( (unsigned int)v14 <= 1 )
          {
            v23 = (int)Blink->Blink;
          }
          else if ( (unsigned int)v14 < 0xE )
          {
            v23 = *((_DWORD *)&Blink[48].Flink + v14) & 0xFFFFFFF;
          }
          else
          {
            v23 = (int)Blink->Flink->Flink;
          }
          v22 = v26 == v23;
        }
        else
        {
          if ( (NextEntryHashTable[-1].Signature & 1) != 0 )
            goto LABEL_19;
          v22 = ((__int64)Flink[3].Blink & 1) == 0;
        }
        if ( v22 )
        {
LABEL_17:
          IppReferencePath(&NextEntryHashTable[-2]);
          v20 = NextEntryHashTable - 2;
          goto LABEL_18;
        }
        goto LABEL_19;
      }
    }
LABEL_20:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context);
  }
  v20 = *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v27[4];
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(unsigned int)(*(_DWORD *)v27 & *(_DWORD *)(a1 + 840)) << 6)
                                                  + a1
                                                  + 896));
  KeLowerIrql(NewIrql);
  return v20;
}

/*
 * XREFs of MiFreeSlabEntry
 * Callers:
 *     MiDeleteSlabEntriesForIdentity
 *     MiEstablishDefragSlabEntries
 *     MiFreeSlabEntries
 *     MiReplenishSlabAllocator
 * Callees:
 *     ExFreePoolWithTag
 *     KeYieldProcessorEx
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiFreeLargePageMemory
 *     MiMakeLinkedListPte
 *     MiReleaseNonPagedResources
 *     MiSetSlabTypeIdentifiers
 *     MiUpdateSlabPagePlaceholderState
 */

void __fastcall MiFreeSlabEntry(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r12
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned int *v9; // r14
  volatile signed __int32 *v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char v14; // r9
  signed __int64 v15; // rdx
  signed __int64 v16; // rcx
  signed __int64 i; // rax
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // r9
  char v21; // r8
  signed __int32 v22[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v23; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+40h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+10h]

  v24 = 0LL;
  v3 = (unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3;
  v4 = 0x7FFFFFFFFFLL;
  v23 = 0x7FFFFFFFFFuLL;
  v6 = 0LL;
  v26 = MiPageSizes[v3 & 3];
  v7 = 48LL * *(_QWORD *)(a2 + 40) - 0x220000000000LL;
  v8 = 48LL * *(_QWORD *)(a2 + 48) - 0x220000000000LL;
  if ( v7 <= v8 )
  {
    v9 = (unsigned int *)(v7 + 32);
    v10 = (volatile signed __int32 *)(v7 + 24);
    do
    {
      v11 = *v9 & 0xC00000;
      if ( v11 == 0x400000 )
      {
        goto LABEL_4;
      }
      if ( v11 == 12582912 )
      {
        v21 = 16;
      }
      else
      {
        v18 = *(_QWORD *)v10 >> 59;
        v19 = v18 & 7;
        if ( (v18 & 7) == 0
          || (_InterlockedOr(v22, 0), (((_BYTE)KiTbFlushTimeStamp - v19) & 7u) <= 2)
          && ((v18 & 1) != 0 || (((_BYTE)KiTbFlushTimeStamp - v19) & 6) == 0) )
        {
          *(_QWORD *)(v7 + 16) = MiMakeLinkedListPte(v4);
          v4 = (__int64)(v7 - v20) / 48;
          *(_QWORD *)&v23 = v4;
          goto LABEL_4;
        }
        v21 = 20;
      }
      MiChangePageAttribute(v7, 1u, v21);
LABEL_4:
      v25.Value = 0;
      while ( _interlockedbittestandset64(v10, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      if ( !v6 )
      {
        v6 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
      }
      v12 = *(_DWORD *)(a1 + 128);
      if ( v12 <= 4 && v12 != 2 )
      {
        v15 = *(_QWORD *)(v7 + 40);
        v16 = v15;
        for ( i = v15; ; v16 = i )
        {
          i = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 40), v16 & 0x8FFFFFFFFFFFFFFFuLL, i);
          if ( v15 == i )
          {
            break;
          }
          v15 = i;
        }
      }
      *v9 = *v9 & 0xFFFF0000 | 2;
      *(_QWORD *)v10 = *(_QWORD *)v10 & 0xC000000000000000uLL | 1;
      *v9 = *v9 & 0xFFF8FFFF | 0x60000;
      *(_QWORD *)v7 = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)v10, 0x7FFFFFFFFFFFFFFFuLL);
      v7 += 48LL;
      v9 += 12;
      v10 += 12;
    }
    while ( v7 <= v8 );
  }
  v13 = v26;
  MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), *(_QWORD *)(a2 + 40), v26, 0);
  if ( v4 != 0x7FFFFFFFFFLL )
  {
    DWORD2(v23) = 1;
    BYTE12(v23) = 0;
    v24 = 0LL;
    MiChangePageAttributeBatch((__int64)&v23, 1);
  }
  MiSetSlabTypeIdentifiers(*(_QWORD *)(a2 + 40), v13, 9, 0, 0);
  MiFreeLargePageMemory(*(_QWORD *)(a2 + 40), (*(unsigned __int16 *)(a1 + 136) >> 3) & 3, v14 + 30);
  if ( (*(_DWORD *)(a2 + 92) & 2) != 0 )
  {
    MiReleaseNonPagedResources(v6, v13);
  }
  ExFreePoolWithTag((PVOID)a2, 0);
}

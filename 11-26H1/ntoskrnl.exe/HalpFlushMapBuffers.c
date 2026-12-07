/*
 * XREFs of HalpFlushMapBuffers
 * Callers:
 *     HalpDmaSyncMapBuffers
 * Callees:
 *     HalpDmaGetAdapterCacheAlignment
 *     KeAcquireSpinLockRaiseToDpc
 *     KeFlushIoBuffers
 *     KeReleaseSpinLock
 *     MmBuildMdlForNonPagedPool
 */

void __fastcall HalpFlushMapBuffers(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  int AdapterCacheAlignment; // eax
  __int16 v10; // r9
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // r11
  unsigned __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned __int8 CurrentIrql; // bp
  KIRQL v18; // r15
  unsigned int v19; // r10d
  unsigned __int64 v20; // rdx
  KSPIN_LOCK *v21; // rcx
  int v22; // edx
  unsigned int v23; // r12d
  __int64 v24; // r13
  unsigned __int64 v25; // rbx
  __int64 v26; // rcx
  unsigned int v27; // r13d
  __int64 v28; // r10
  unsigned __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r9
  int v32; // [rsp+68h] [rbp+10h]
  int v33; // [rsp+78h] [rbp+20h]

  v6 = a4;
  v7 = a3;
  AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(a1, a2, a3, a2);
  v11 = v10 & 0xFFF;
  v33 = AdapterCacheAlignment;
  v13 = v12;
  v14 = 0LL;
  v15 = v6;
  v16 = v11;
  CurrentIrql = KeGetCurrentIrql();
  v18 = CurrentIrql;
  while ( v15 )
  {
    v19 = v15;
    if ( v15 >= 4096 - v16 )
    {
      v19 = 4096 - v16;
    }
    v20 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFF000uLL;
    if ( v14 && v20 != v14 + 4096 )
    {
      if ( (_DWORD)v6 )
      {
        v21 = (KSPIN_LOCK *)(a1 + 312);
        v22 = -AdapterCacheAlignment;
        v32 = -AdapterCacheAlignment;
        do
        {
          v23 = v6;
          if ( (unsigned int)v6 >= 4096 - v11 )
          {
            v23 = 4096 - v11;
          }
          v24 = v23;
          v25 = v11 | *(_QWORD *)(v7 + 48) & 0xFFFFFFFFFFFFF000uLL;
          if ( !a5 && !*(_BYTE *)(a1 + 445) )
          {
            v26 = (unsigned int)v25 - (v22 & (unsigned int)v25);
            v25 -= v26;
            v27 = v23 + v33 + v26 - 1;
            v21 = (KSPIN_LOCK *)(a1 + 312);
            v24 = v22 & v27;
          }
          if ( CurrentIrql <= 2u )
          {
            v18 = KeAcquireSpinLockRaiseToDpc(v21);
          }
          v28 = *(_QWORD *)(a1 + 304);
          *(_QWORD *)v28 = 0LL;
          *(_WORD *)(v28 + 10) = 0;
          *(_WORD *)(v28 + 8) = 8 * ((v24 + (v25 & 0xFFF) + 4095) >> 12) + 48;
          *(_QWORD *)(v28 + 32) = v25 & 0xFFFFFFFFFFFFF000uLL;
          *(_DWORD *)(v28 + 44) = v25 & 0xFFF;
          *(_DWORD *)(v28 + 40) = v24;
          MmBuildMdlForNonPagedPool(*(PMDL *)(a1 + 304));
          if ( !a6 )
          {
            KeFlushIoBuffers(*(PMDL *)(a1 + 304), a5 == 0, 1u);
          }
          if ( CurrentIrql <= 2u )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v18);
          }
          v7 = *(_QWORD *)(v7 + 8);
          v21 = (KSPIN_LOCK *)(a1 + 312);
          v22 = v32;
          v11 = 0;
          LODWORD(v6) = v6 - v23;
        }
        while ( (_DWORD)v6 );
      }
      return;
    }
    v13 = *(_QWORD *)(v13 + 8);
    v14 = v20;
    v16 = 0;
    v15 -= v19;
  }
  v29 = v11 | *(_QWORD *)(v7 + 48) & 0xFFFFFFFFFFFFF000uLL;
  if ( !a5 && !*(_BYTE *)(a1 + 445) )
  {
    v30 = (unsigned int)v29 - (-AdapterCacheAlignment & (unsigned int)v29);
    v29 -= v30;
    v6 = -AdapterCacheAlignment & (unsigned int)(AdapterCacheAlignment + v30 + v6 - 1);
  }
  if ( CurrentIrql <= 2u )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  }
  v31 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)v31 = 0LL;
  *(_WORD *)(v31 + 10) = 0;
  *(_WORD *)(v31 + 8) = 8 * ((v6 + (v29 & 0xFFF) + 4095) >> 12) + 48;
  *(_QWORD *)(v31 + 32) = v29 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v31 + 44) = v29 & 0xFFF;
  *(_DWORD *)(v31 + 40) = v6;
  MmBuildMdlForNonPagedPool(*(PMDL *)(a1 + 304));
  if ( !a6 )
  {
    KeFlushIoBuffers(*(PMDL *)(a1 + 304), a5 == 0, 1u);
  }
  if ( CurrentIrql <= 2u )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v18);
  }
}

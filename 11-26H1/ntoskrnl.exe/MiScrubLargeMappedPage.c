/*
 * XREFs of MiScrubLargeMappedPage
 * Callers:
 *     MiScrubProcessLargePage
 * Callees:
 *     KeShouldYieldProcessor
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiIdentifyPfnWrapper
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiMakePageBad
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiRewritePteWithLockBit
 *     MiScrubInterrupted
 *     MiScrubPage
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiScrubLargeMappedPage(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  int v4; // ebp
  unsigned int v5; // r13d
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  struct _LIST_ENTRY **p_Blink; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r13
  __int64 v22; // rcx
  __int64 *ProcessorFlushList; // rdi
  __int64 v24; // rcx
  int v25; // r13d
  unsigned __int64 v26; // r12
  __int64 v27; // rcx
  unsigned __int64 i; // rdi
  int v29; // eax
  BOOL v30; // r14d
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rdx
  __int64 v36; // rdx
  char v38; // [rsp+30h] [rbp-B8h]
  BOOL v39; // [rsp+34h] [rbp-B4h]
  int v40; // [rsp+38h] [rbp-B0h]
  unsigned int v41; // [rsp+3Ch] [rbp-ACh]
  unsigned int v42; // [rsp+40h] [rbp-A8h]
  volatile signed __int64 *v43; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+50h] [rbp-98h]
  unsigned __int64 v45; // [rsp+58h] [rbp-90h]
  __int64 v46; // [rsp+60h] [rbp-88h]
  __int64 v47; // [rsp+68h] [rbp-80h]
  unsigned __int64 v48; // [rsp+70h] [rbp-78h]
  __int64 v49; // [rsp+78h] [rbp-70h]
  __int128 v50; // [rsp+80h] [rbp-68h] BYREF
  __int64 v51; // [rsp+90h] [rbp-58h]

  v4 = 0;
  v5 = a3;
  v42 = 0;
  v6 = a2;
  v39 = 0;
  v7 = a4[2];
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v9 = MiPageSizes[a3];
  v10 = v7 >> 9;
  v44 = 0LL;
  v47 = v9;
  v48 = v7;
  v40 = 0;
  v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = v5;
  if ( v5 >= 2 )
  {
    v41 = 2 - v5;
  }
  else
  {
    do
    {
      v10 = v11 >> 9;
      v11 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      ++v12;
    }
    while ( v12 < 2 );
    v4 = 2 - v5;
    v40 = 2 - v5;
    v41 = 2 - v5;
  }
  v13 = (v10 & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = 1LL;
  if ( v5 > 1 )
  {
    v14 = 16LL;
  }
  v45 = v14;
  v49 = 48 * v9;
  v15 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v46 = v15;
  while ( 1 )
  {
    v51 = 0LL;
    v50 = 0LL;
    v38 = MiLockWorkingSetShared((__int64)p_Blink);
    v43 = MiLockLowestValidPageTableEx((__int64)p_Blink, v13, (unsigned __int64 *)&v43, 0);
    if ( v43 != (volatile signed __int64 *)v15 )
    {
      break;
    }
    v16 = *(_QWORD *)v13;
    if ( (*(_QWORD *)v13 & 1) == 0 )
    {
      break;
    }
    v17 = (v16 >> 12) & 0xFFFFFFFFFFLL;
    if ( v17 != v6 )
    {
      break;
    }
    v18 = 48 * v17 - 0x220000000000LL;
    v19 = MiIdentifyPfnWrapper(v18, 0LL, (unsigned __int64 *)&v50);
    if ( v19 != v47 )
    {
      break;
    }
    v20 = *a4;
    if ( (((unsigned __int8)v50 >> 4) & 7) != (((unsigned __int8)*a4 >> 4) & 7)
      || (v50 & 0xF) != (v20 & 0xF)
      || v51 != a4[2]
      || (((unsigned __int64)v50 >> 9) & 0xFFFFFFFFFFFFLL) != ((v20 >> 9) & 0xFFFFFFFFFFFFLL)
      || (*(_QWORD *)(v18 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
      || (unsigned __int16)*(_DWORD *)(v18 + 32) != 2 )
    {
      break;
    }
    if ( v5 > 1 )
    {
      v21 = v45;
      v22 = 0LL;
      do
      {
        *(_QWORD *)(v13 + 8 * v22) = 0LL;
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (unsigned int)v22 < v21 );
    }
    else
    {
      if ( (v16 & 0x80u) == 0LL )
      {
        break;
      }
      MiRewritePteWithLockBit((__int64)p_Blink, 0, v13, *(unsigned __int64 *)&RtlpInterceptorRoutines);
      v21 = v45;
      v16 &= 0xCFFFFFFFFFFFFFFFuLL;
    }
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)p_Blink, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
    if ( v4 < 1 )
    {
      MiInsertTbFlushEntry(v24, v48, v21, v41);
    }
    else
    {
      MiInsertLargeTbFlushEntry(v24, v4, v13);
    }
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
    v25 = 0;
    v26 = v49 - 0x220000000000LL + 48 * v17;
    v27 = v44;
    for ( i = 48 * (v44 + v17) - 0x220000000000LL; i < v26; i += 48LL )
    {
      v29 = *(_DWORD *)(i + 32);
      v44 = ++v27;
      if ( (_WORD)v29 == 2 )
      {
        if ( (int)MiScrubPage(a1, (__int64)(i + 0x220000000000LL) / 48, 0, 0LL, 3) < 0 )
        {
          MiMakePageBad((__int64)(i + 0x220000000000LL) / 48, 1);
        }
        if ( MiWorkingSetIsContended((__int64)p_Blink, 0)
          || (unsigned int)MiPageTableLockIsContended((__int64)p_Blink, (unsigned __int64)v43)
          || KeShouldYieldProcessor() )
        {
          v25 = 1;
          i += 48LL;
          break;
        }
        v39 = MiScrubInterrupted(a1);
        v30 = v39;
        if ( v39 )
        {
          i += 48LL;
          goto LABEL_40;
        }
        v27 = v44;
      }
    }
    v30 = v39;
LABEL_40:
    v31 = v45;
    v32 = v16 | 0x20;
    v33 = 0LL;
    do
    {
      *(_QWORD *)(v13 + 8 * v33) = v32;
      v33 = (unsigned int)(v33 + 1);
      v32 = (v32 + 4096) ^ ((v32 + 4096) ^ v32) & 0xFFF0000000000FFFuLL;
    }
    while ( (unsigned int)v33 < v31 );
    if ( i == v26 )
    {
      v42 = 1;
      break;
    }
    if ( v30 )
    {
      break;
    }
    v4 = v40;
    v34 = v25 == 0;
    v5 = a3;
    v15 = v46;
    v6 = a2;
    if ( !v34 )
    {
      MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v43);
      LOBYTE(v35) = v38;
      MiUnlockWorkingSetShared((__int64)p_Blink, v35);
    }
  }
  MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v43);
  LOBYTE(v36) = v38;
  MiUnlockWorkingSetShared((__int64)p_Blink, v36);
  return v42;
}

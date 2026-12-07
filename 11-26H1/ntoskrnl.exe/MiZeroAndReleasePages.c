/*
 * XREFs of MiZeroAndReleasePages
 * Callers:
 *     MiFreePagesFromMdl
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiChangePageAttribute
 *     MiClearPfnReuseFields
 *     MiCreatePageChains
 *     MiFreeLargePageMemory
 *     MiFreeSmallPageFromMdl
 *     MiInsertMdlPageNeedsZero
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiPfnBestZeroAttribute
 *     MiProcessPageGroupInfo
 *     MiSetPfnShareCount
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiZeroAndReleasePages(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rbx
  int v5; // r15d
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbp
  ULONG_PTR *v9; // r12
  ULONG_PTR i; // rdi
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned __int64 v13; // rbx
  unsigned int v14; // r14d
  unsigned int v15; // r13d
  char v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rsi
  __int64 *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 result; // rax
  __int64 v23; // r15
  __int64 v24; // rdi
  int v25; // edx
  unsigned __int8 v26; // si
  unsigned int v27; // r9d
  __int64 v28; // rbx
  unsigned int v29; // eax
  __int64 PageChains; // rax
  char v31; // r14
  __int64 v32; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned int v34; // eax
  unsigned int v35; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+38h] [rbp-E0h]
  int v37; // [rsp+40h] [rbp-D8h]
  __int64 CurrentIrql; // [rsp+48h] [rbp-D0h]
  __int64 v39; // [rsp+50h] [rbp-C8h]
  _QWORD v40[12]; // [rsp+60h] [rbp-B8h] BYREF

  v37 = a2;
  v3 = a1;
  v35 = a3;
  v39 = a1;
  memset_0(v40, 0, sizeof(v40));
  v4 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_BYTE)CurrentIrql == 2 || (v5 = 1, (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0) )
  {
    v5 = 0;
  }
  v6 = 0LL;
  do
  {
    v7 = 3 * v6++;
    v40[v7 + 2] = 0LL;
    v40[v7] = 0x3FFFFFFFFFLL;
    v40[v7 + 1] = 0x3FFFFFFFFFLL;
  }
  while ( v6 != 4 );
  v8 = 0LL;
  do
  {
    v9 = (ULONG_PTR *)(v3 + 8 * ((unsigned int)v8 + 2 * v8));
    for ( i = *v9; *v9 != 0x3FFFFFFFFFLL; i = *v9 )
    {
      MiSimpleUnlinkPageEx((__int64)v9, i);
      v11 = 48 * i - 0x220000000000LL;
      v12 = MiPageSizes[v8];
      v36 = v12;
      if ( (*(_DWORD *)(v11 + 32) & 0xC00000) == 0xC00000 )
      {
        v31 = 16;
        if ( (_BYTE)CurrentIrql != 2 )
        {
          v31 = 0;
        }
        v32 = *(_QWORD *)(v11 + 16);
        if ( v32 )
        {
          DemandZeroPte = v32 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        *(_QWORD *)(v11 + 16) = DemandZeroPte;
        v34 = MiPfnBestZeroAttribute(v11, 1);
        MiChangePageAttribute(v11, v34, v31);
        v12 = v36;
      }
      if ( !v4 )
      {
        if ( !v5 )
        {
          goto LABEL_42;
        }
        v28 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
        v29 = MiPageToNode(i);
        PageChains = MiCreatePageChains(v28, v29, 3, 0LL, 1);
        v4 = (_DWORD *)PageChains;
        if ( !PageChains )
        {
          v5 = 0;
LABEL_42:
          v27 = *(_DWORD *)(v11 + 32);
          if ( (_DWORD)v8 == 3 )
          {
            MiZeroPhysicalPage(0LL, i, 0, (v27 >> 22) & 3);
          }
          else
          {
            MiZeroLargePage(0LL, v11, v8, (v27 >> 22) & 3, (_BYTE)CurrentIrql == 2);
          }
          MiSimpleInsertPage((__int64)&v40[2 * v8 + (unsigned int)v8], i, 2);
          continue;
        }
        *(_DWORD *)(PageChains + 16) = 17;
      }
      MiInsertMdlPageNeedsZero(v4, v11, v12);
    }
    v3 = v39;
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < 4 );
  if ( v4 )
  {
    MiProcessPageGroupInfo((__int64)v4, (__int64)v40);
  }
  v13 = 0LL;
  v14 = v35 & 1;
  v15 = (16 * v14) | 2;
  v16 = (32 * v14) | 5;
  v17 = 0LL;
  do
  {
    v18 = (unsigned int)v17;
    v19 = &v40[3 * v17];
    while ( 1 )
    {
      v21 = *v19;
      result = 0x3FFFFFFFFFLL;
      if ( *v19 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      MiSimpleUnlinkPageEx((__int64)&v40[3 * v17], *v19);
      v23 = 48 * v21;
      v24 = 48 * v21 - 0x220000000000LL;
      MiSetPfnShareCount(v24, 1LL);
      if ( (_DWORD)v17 == 3 )
      {
        v36 = 1LL;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          v26 = 17;
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *(__int64 *)(v24 + 24) < 0 );
          }
        }
        else
        {
          v26 = KeGetCurrentIrql();
          if ( v26 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v25) = 2;
            KiRaiseIrqlProcessIrqlFlags(v26, v25);
          }
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *(__int64 *)(v24 + 24) < 0 );
          }
        }
        MiClearPfnReuseFields(v24);
        *(_DWORD *)(v24 + 32) = *(_DWORD *)(v24 + 32) & 0xFFF8FFFF | 0x60000;
        MiFreeSmallPageFromMdl(v23 / 48, 1LL, v15);
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v26 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v20) = v26;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
          }
          __writecr8(v26);
        }
        v18 = 3LL;
      }
      else
      {
        v36 = MiPageSizes[v18];
        MiFreeLargePageMemory(v23 / 48, v17, v16);
      }
      v13 += v36;
    }
    v17 = (unsigned int)(v17 + 1);
  }
  while ( (unsigned int)v17 < 4 );
  if ( v13 && (v37 & 1) == 0 )
  {
    _InterlockedAdd64(&qword_140E3C370, v13);
    if ( v13 > 0x40 )
    {
      if ( v13 > 0x80 )
      {
        result = (__int64)&unk_140E3C380;
        if ( v13 > 0x200 )
        {
          result = (__int64)&unk_140E3C384;
        }
      }
      else
      {
        result = (__int64)&unk_140E3C37C;
      }
    }
    else
    {
      result = (__int64)&unk_140E3C378;
    }
    _InterlockedIncrement((volatile signed __int32 *)result);
  }
  return result;
}

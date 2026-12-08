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
  char v14; // r13
  char v15; // r14
  __int64 v16; // rbp
  __int64 v17; // rsi
  __int64 *v18; // r12
  __int64 v19; // rdi
  __int64 result; // rax
  __int64 v21; // r15
  __int64 v22; // rdi
  int v23; // edx
  unsigned __int8 v24; // si
  unsigned int v25; // r9d
  __int64 v26; // rbx
  unsigned int v27; // eax
  __int64 PageChains; // rax
  char v29; // r14
  __int64 v30; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned int v32; // eax
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-E0h]
  int v35; // [rsp+40h] [rbp-D8h]
  __int64 CurrentIrql; // [rsp+48h] [rbp-D0h]
  __int64 v37; // [rsp+50h] [rbp-C8h]
  _QWORD v38[12]; // [rsp+60h] [rbp-B8h] BYREF

  v35 = a2;
  v3 = a1;
  v33.Value = a3;
  v37 = a1;
  memset_0(v38, 0, sizeof(v38));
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
    v38[v7 + 2] = 0LL;
    v38[v7] = 0x3FFFFFFFFFLL;
    v38[v7 + 1] = 0x3FFFFFFFFFLL;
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
      v34 = v12;
      if ( (*(_DWORD *)(v11 + 32) & 0xC00000) == 0xC00000 )
      {
        v29 = 16;
        if ( (_BYTE)CurrentIrql != 2 )
        {
          v29 = 0;
        }
        v30 = *(_QWORD *)(v11 + 16);
        if ( v30 )
        {
          DemandZeroPte = v30 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        *(_QWORD *)(v11 + 16) = DemandZeroPte;
        v32 = MiPfnBestZeroAttribute(v11, 1);
        MiChangePageAttribute(v11, v32, v29);
        v12 = v34;
      }
      if ( !v4 )
      {
        if ( !v5 )
        {
          goto LABEL_42;
        }
        v26 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
        v27 = MiPageToNode(i);
        PageChains = MiCreatePageChains(v26, v27, 3, 0LL, 1);
        v4 = (_DWORD *)PageChains;
        if ( !PageChains )
        {
          v5 = 0;
LABEL_42:
          v25 = *(_DWORD *)(v11 + 32);
          if ( (_DWORD)v8 == 3 )
          {
            MiZeroPhysicalPage(0LL, i, 0, (v25 >> 22) & 3);
          }
          else
          {
            MiZeroLargePage(0LL, v11, v8, (v25 >> 22) & 3, (_BYTE)CurrentIrql == 2);
          }
          MiSimpleInsertPage((__int64)&v38[2 * v8 + (unsigned int)v8], i, 2);
          continue;
        }
        *(_DWORD *)(PageChains + 16) = 17;
      }
      MiInsertMdlPageNeedsZero(v4, v11, v12);
    }
    v3 = v37;
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < 4 );
  if ( v4 )
  {
    MiProcessPageGroupInfo((__int64)v4, (__int64)v38);
  }
  v13 = 0LL;
  v14 = (16 * (v33.Value & 1)) | 2;
  v15 = (32 * (v33.Value & 1)) | 5;
  v16 = 0LL;
  do
  {
    v17 = (unsigned int)v16;
    v18 = &v38[3 * v16];
    while ( 1 )
    {
      v19 = *v18;
      result = 0x3FFFFFFFFFLL;
      if ( *v18 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      MiSimpleUnlinkPageEx((__int64)&v38[3 * v16], *v18);
      v21 = 48 * v19;
      v22 = 48 * v19 - 0x220000000000LL;
      MiSetPfnShareCount(v22, 1LL);
      if ( (_DWORD)v16 == 3 )
      {
        v34 = 1LL;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          v24 = 17;
          v33.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v33);
            }
            while ( *(__int64 *)(v22 + 24) < 0 );
          }
        }
        else
        {
          v24 = KeGetCurrentIrql();
          if ( v24 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v23) = 2;
            KiRaiseIrqlProcessIrqlFlags(v24, v23);
          }
          v33.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v33);
            }
            while ( *(__int64 *)(v22 + 24) < 0 );
          }
        }
        MiClearPfnReuseFields(v22);
        *(_DWORD *)(v22 + 32) = *(_DWORD *)(v22 + 32) & 0xFFF8FFFF | 0x60000;
        MiFreeSmallPageFromMdl(v21 / 48, 1, v14, 0LL);
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v24 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
          }
          __writecr8(v24);
        }
        v17 = 3LL;
      }
      else
      {
        v34 = MiPageSizes[v17];
        MiFreeLargePageMemory(v21 / 48, v16, v15);
      }
      v13 += v34;
    }
    v16 = (unsigned int)(v16 + 1);
  }
  while ( (unsigned int)v16 < 4 );
  if ( v13 && (v35 & 1) == 0 )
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

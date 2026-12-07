/*
 * XREFs of MiPfnRangeIsZero
 * Callers:
 *     MiFreedUnusedPfnPagesDpc
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearSystemAccessBits
 *     MiDemoteValidLargePageOneLevel
 *     MiFreeLargeZeroPages
 *     MiGetLeafVa
 *     MiInitializeLargePfnList
 *     MiMakeValidPte
 *     MiPreparePfnDatabasePageForFree
 *     MiReleaseNonPagedResources
 *     MiSimpleInsertPage
 *     MiTransformValidPteInPlace
 */

void __fastcall MiPfnRangeIsZero(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r14
  __int64 v5; // r13
  int v6; // eax
  int v7; // esi
  unsigned __int64 v8; // rdi
  __int64 v9; // r12
  int v10; // ecx
  int v11; // eax
  __int64 v12; // r15
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // r13d
  unsigned __int64 v17; // rbx
  ULONG_PTR ValidPte; // rax
  _QWORD *v19; // rcx
  unsigned int i; // edx
  unsigned __int64 LeafVa; // rax
  _QWORD v22[12]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v22, 0, sizeof(v22));
  if ( a2 > qword_140E2DAD0 )
  {
    a2 = qword_140E2DAD0;
  }
  if ( a1 < a2 )
  {
    MiInitializeLargePfnList((__int64)v22);
    v4 = 0LL;
    v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    while ( 1 )
    {
      v6 = MI_IS_PHYSICAL_ADDRESS(a1);
      v7 = v6;
      v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v9 = 1LL;
      if ( v6 <= 0 )
      {
        LODWORD(v12) = 3;
      }
      else
      {
        v10 = v6;
        do
        {
          v8 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v10;
        }
        while ( v10 );
        v11 = 3 - v6;
        if ( v7 )
        {
          v12 = (unsigned int)(2 - v7);
          v9 = MiPageSizes[v12];
        }
        else
        {
          LODWORD(v12) = v11;
        }
      }
      if ( (((v9 << 12) - 1) & a1) == 0 && a2 - a1 >= v9 << 12 )
      {
        break;
      }
      if ( !(unsigned int)MiDemoteValidLargePageOneLevel(a1) )
      {
        LeafVa = MiGetLeafVa(v8 + 8);
LABEL_37:
        a1 = LeafVa;
      }
      if ( a1 >= a2 )
      {
        MiFreeLargeZeroPages((__int64)&MiSystemPartition, (__int64)v22, 0);
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, v4);
        _InterlockedAdd64(&qword_140E36A70, -(__int64)v4);
        return;
      }
    }
    if ( (*(_QWORD *)v8 & 0x20) != 0 )
    {
      v13 = v7;
      if ( ((unsigned __int8)(1 << v7) & (unsigned __int8)byte_140E2DA49) != 0 )
      {
        v14 = v5;
        v15 = 512 - ((v8 >> 3) & 0x1FF);
        if ( v7 > 0 )
        {
          do
          {
            v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v13;
          }
          while ( v13 );
        }
        if ( ((v14 >> 9) & 0x7FFFFFFFF8LL) == ((v8 >> 9) & 0x7FFFFFFFF8LL) )
        {
          v15 = (__int64)(v14 - v8) >> 3;
        }
        MiClearSystemAccessBits(v8, v15, v7);
      }
    }
    v16 = v7;
LABEL_22:
    if ( v7 < 3 )
    {
      v17 = *(_QWORD *)v8;
      if ( v7 != v16 && (v17 & 0x20) != 0 && ((unsigned __int8)(1 << v7) & (unsigned __int8)byte_140E2DA49) != 0 )
      {
        MiClearSystemAccessBits(v8, 1LL, 0);
      }
      MiPreparePfnDatabasePageForFree((_QWORD *)v8, v7, v12);
      v4 += v9;
      MiSimpleInsertPage((__int64)&v22[3 * (unsigned int)v12], (v17 >> 12) & 0xFFFFFFFFFFLL, 2);
      ValidPte = MiMakeValidPte(v8, (__int64)qword_140E363C0[v7], v7 != 0 ? -1476395004 : 536870913);
      MiTransformValidPteInPlace((volatile __int64 *)v8, v8, ValidPte, v7 != 0 ? 116 : 68, v7);
      v19 = (_QWORD *)(v8 & 0xFFFFFFFFFFFFF000uLL);
      for ( i = 0; ; ++i )
      {
        if ( i >= 0x200 )
        {
          v9 = 1LL;
          LODWORD(v12) = 3;
          v8 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          ++v7;
          goto LABEL_22;
        }
        if ( *v19 && (PVOID)((*v19 >> 12) & 0xFFFFFFFFFFLL) != qword_140E363C0[v7] )
        {
          break;
        }
        ++v19;
      }
      v8 += 8LL;
    }
    LeafVa = MiGetLeafVa(v8);
    v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    goto LABEL_37;
  }
}

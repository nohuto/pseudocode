/*
 * XREFs of MiGetLargePagesForChain
 * Callers:
 *     MiGetPageChain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiIssuePageHeatList
 */

char __fastcall MiGetLargePagesForChain(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _BYTE *v6; // r13
  int v7; // r12d
  unsigned __int64 LargePage; // rax
  unsigned int v9; // r14d
  char v10; // r12
  unsigned __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  char v15; // sp
  _BYTE *v16; // r9
  __int64 v17; // rcx
  __int64 i; // rax
  _BYTE v20[64]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21[2]; // [rsp+80h] [rbp-80h] BYREF
  char v22[128]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(v22, 0, sizeof(v22));
  v6 = *(_BYTE **)(a1 + 64);
  v7 = *(_DWORD *)(a1 + 32);
  *(_OWORD *)v21 = 0LL;
  LODWORD(v21[0]) = 129;
  memset(v20, 0, 60);
  if ( !v6 )
  {
    v5 = (unsigned __int16)KeNumberNodes;
    v4 = (v15 + 64) & 4;
    if ( ((v15 + 64) & 4) != 0 )
    {
      *(_DWORD *)v20 = (unsigned __int16)KeNumberNodes;
    }
    v16 = v20;
    if ( ((v15 + 64) & 4) != 0 )
    {
      v16 = &v20[4];
    }
    memset64(v16, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
    if ( ((v15 + 64) & 4) == 0 )
    {
      *(_DWORD *)&v16[-4 * (v4 != 0) + 8] = v5;
    }
    v17 = 0LL;
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      if ( MiPageSizes[i] == 16 )
      {
        v17 = MiDemandLargePageCoalesceTimeBounds[i];
        break;
      }
    }
    *(_QWORD *)&v20[40] = v17;
    *(_OWORD *)&v20[48] = 0LL;
    v6 = v20;
  }
  LargePage = *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104);
  if ( LargePage >= 0x10 )
  {
    v9 = 1;
    v10 = (16 * (v7 & 1)) | 2;
    while ( v9 <= 2 )
    {
      LargePage = *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104);
      if ( LargePage >= MiPageSizes[v9]
        && (LargePage = MiGetLargePage(
                          *(ULONG_PTR **)a1,
                          *(_QWORD *)(a1 + 16),
                          v9,
                          a2,
                          (*(_DWORD *)(a1 + 48) >> 18) & 3,
                          v10,
                          (unsigned __int64)v6,
                          (__int64)v21),
            (v11 = LargePage) != 0) )
      {
        v12 = MiPageSizes[v9];
        MiConvertLargeActivePageToChain(LargePage);
        v13 = *(_QWORD *)(a1 + 16);
        if ( v13 )
        {
          *(_QWORD *)(a1 + 16) = v13 + (v12 << 12);
        }
        v14 = v11 + 48 * v12 - 48;
        if ( *(_QWORD *)(a1 + 88) )
        {
          **(_QWORD **)(a1 + 96) = v11;
          *(_QWORD *)(a1 + 104) += v12;
          *(_QWORD *)(a1 + 96) = v14;
        }
        else
        {
          *(_QWORD *)(a1 + 88) = v11;
          *(_QWORD *)(a1 + 96) = v14;
          *(_QWORD *)(a1 + 104) = v12;
        }
        LargePage = *(_QWORD *)(a1 + 104);
        if ( *(_QWORD *)(a1 + 80) - LargePage < 0x10 )
        {
          break;
        }
      }
      else
      {
        ++v9;
      }
    }
  }
  if ( HIDWORD(v21[0]) )
  {
    LOBYTE(LargePage) = MiIssuePageHeatList((int *)v21, v4, v5);
  }
  return LargePage;
}

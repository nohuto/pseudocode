/*
 * XREFs of MiGetPageTablePages
 * Callers:
 *     MiCreateSystemPageTable
 *     MiDemoteValidLargePageOneLevel
 *     MmCreateShadowMapping
 * Callees:
 *     MiFreePageChain
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInsertPageChainHead
 *     MiObtainSystemCharges
 *     MiReturnSystemCharges
 *     MiSetPfnTbFlushStamp
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MiGetPageTablePages(__int64 a1, unsigned __int64 a2, __int16 a3, __int64 *a4)
{
  __int64 v6; // r14
  int v9; // ecx
  int v10; // ebp
  unsigned int v11; // ebx
  unsigned __int64 v12; // r8
  int v13; // r9d
  int v14; // r12d
  int v15; // edx
  unsigned int v16; // edi
  __int64 SlabPage; // rax
  __int64 *v18; // rdi
  int v20; // [rsp+34h] [rbp-54h]
  unsigned __int64 v21; // [rsp+38h] [rbp-50h]
  int v22; // [rsp+90h] [rbp+8h]

  *(_OWORD *)a4 = 0LL;
  a4[2] = 0LL;
  v6 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 128) & 8) != 0 || !*(_QWORD *)(v6 + 23448) )
  {
    v22 = 0;
  }
  else
  {
    if ( !(unsigned int)MiObtainSystemCharges(*(ULONG_PTR **)(a1 + 96), a2, *(_DWORD *)(a1 + 120), (__int64)a4) )
    {
      return 3221225773LL;
    }
    *(_QWORD *)(a1 + 104) += a2;
    v22 = 1;
  }
  v9 = *(_DWORD *)(a1 + 128) & 0x400;
  v10 = (v9 != 0) + 12;
  v11 = v9 != 0 ? 4272 : 176;
  if ( (a3 & 2) != 0 )
  {
    v11 = v9 != 0 ? 4273 : 177;
    v10 = (v9 != 0) + 28;
  }
  v12 = 0LL;
  v13 = a3 & 0x2000;
  v20 = v13;
  v14 = a3 & 1;
  while ( 1 )
  {
    v21 = v12;
    if ( v12 >= a2 )
    {
      return 0LL;
    }
    v15 = *(_DWORD *)(a1 + 160);
    v16 = v15 ^ (unsigned __int8)(_InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 152), 1u) ^ v15);
    if ( v13 )
    {
      break;
    }
    if ( !v14 || v12 )
    {
      SlabPage = MiGetSlabPage(v6, 7, v16, v10, 0LL, 0);
      if ( SlabPage != -1 )
      {
        goto LABEL_12;
      }
      if ( (MiFlags & 0x1000000000LL) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v6 + 17160));
      }
      break;
    }
    if ( *(_DWORD *)(a1 + 120) != 3 )
    {
      break;
    }
    SlabPage = MiGetSlabPage(v6, 7, v16, v10, 0LL, 0);
    if ( SlabPage == -1 )
    {
      break;
    }
LABEL_12:
    v18 = (__int64 *)(48 * SlabPage - 0x220000000000LL);
    MiSetPfnTbFlushStamp((__int64)v18, 0LL, 0);
    MiInsertPageChainHead(a4, v18);
    v13 = v20;
    v12 = v21 + 1;
  }
  SlabPage = MiGetPage(v6, v16, v11);
  if ( SlabPage != -1 )
  {
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
  {
    if ( (unsigned int)MiSufficientAvailablePages(v6, 0x29uLL) )
    {
      SlabPage = MiGetPage(v6, v16, v11 | 0x200);
      if ( SlabPage != -1 )
      {
        v11 &= ~0x200u;
        goto LABEL_12;
      }
    }
  }
  if ( v22 )
  {
    MiReturnSystemCharges(v6, a2, a2, *(_DWORD *)(a1 + 120));
    *(_QWORD *)(a1 + 104) -= a2;
  }
  MiFreePageChain((__int64)a4);
  return 3221225495LL;
}

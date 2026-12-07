/*
 * XREFs of CcChargeDirtyPages
 * Callers:
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcScheduleLazyWriteScan
 */

void __fastcall CcChargeDirtyPages(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _BYTE *v6; // rsi
  _BYTE *v7; // rbp
  _QWORD *v8; // r14
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rax

  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 536);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v5 = *(_QWORD *)(a1 + 600);
      goto LABEL_4;
    }
  }
  else
  {
    v4 = *((_QWORD *)PspSystemPartition + 1);
  }
  v5 = 0LL;
LABEL_4:
  if ( CcEnablePerVolumeLazyWriter )
  {
    v6 = (_BYTE *)(v5 + 708);
    v7 = (_BYTE *)(v5 + 1172);
    v8 = (_QWORD *)(v5 + 992);
  }
  else
  {
    v6 = (_BYTE *)(v4 + 780);
    v7 = (_BYTE *)(v4 + 1292);
    v8 = (_QWORD *)(v4 + 1056);
  }
  *(_QWORD *)(v4 + 1056) += a4;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 992) += a4;
  }
  if ( a2 )
  {
    *(_DWORD *)(a2 + 8) += a4;
  }
  if ( a3 )
  {
    *(_DWORD *)(a3 + 32) += a4;
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 112) += a4;
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 512) + 40LL), a4);
    v9 = *(_QWORD **)(a1 + 512);
    v9[31] += v9[5];
    v10 = v9[32];
    if ( v10 <= *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL);
    }
    v9[32] = v10;
    if ( v5 )
    {
      v9[33] += *(_QWORD *)(v5 + 1016);
      v9[34] = *(_QWORD *)(v5 + 1024);
      v9[35] = *(_QWORD *)(v5 + 1032);
    }
    ++v9[36];
    if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 248) + 24LL), a4);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) == -1LL )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) = SharedUserData.TickCountQuad;
      }
    }
  }
  if ( *v7 && *v8 >= 0x2000uLL )
  {
    CcScheduleLazyWriteScan((_BYTE *)v4, (_BYTE *)v5, 1, 0);
  }
  if ( *v6 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v4, (_BYTE *)v5, 0, 0);
    *v6 = 0;
  }
  if ( !CcEnablePerVolumeLazyWriter )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v4, 0);
  }
}

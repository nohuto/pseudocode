/*
 * XREFs of ?OnNewlyRealizedTilesUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??9@YA_NAEBVCTileLayoutData@@0@Z @ 0x1802DC29C (--9@YA_NAEBVCTileLayoutData@@0@Z.c)
 */

__int64 __fastcall CTileController::OnNewlyRealizedTilesUpdated(
        CTileController *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  int v6; // esi
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  void *v9; // r8
  __int64 v10; // rdx
  _DWORD *v11; // rdx
  int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]

  v6 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    while ( v6 >= 0 )
    {
      v18 = -1;
      v19 = -1;
      v13 = 0;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v20 = 0;
      v22 = 0LL;
      v8 = *((_QWORD *)this + 16);
      v17 = 1;
      v21 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
             v8,
             *(unsigned int *)a3,
             1LL,
             &v13,
             0LL,
             0LL);
      if ( v6 >= 0 && operator!=((__int64)&v13, (__int64)a3) )
      {
        v6 = 0;
        v10 = *((_QWORD *)this + 68);
        if ( v10 != *((_QWORD *)this + 70)
          || (v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                     (__int64)this + 536,
                     v10 + 1,
                     v9),
              v6 >= 0) )
        {
          v11 = (_DWORD *)(*((_QWORD *)this + 67) + 4 * (*((_QWORD *)this + 68))++);
          if ( v11 )
            *v11 = *(_DWORD *)a3;
        }
      }
      ++v7;
      a3 = (const struct CTileLayoutData *)((char *)a3 + 56);
      if ( v7 >= a2 )
      {
        if ( v6 < 0 )
          return (unsigned int)v6;
        goto LABEL_11;
      }
    }
  }
  else
  {
LABEL_11:
    if ( *((_QWORD *)this + 68) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9));
  }
  return (unsigned int)v6;
}

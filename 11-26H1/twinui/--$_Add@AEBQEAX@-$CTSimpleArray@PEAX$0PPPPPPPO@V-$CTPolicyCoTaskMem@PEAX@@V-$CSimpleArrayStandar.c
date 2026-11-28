/*
 * XREFs of ??$_Add@AEBQEAX@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJAEBQEAXPEA_K@Z @ 0x1800477B8
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800131A0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802C3630 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180048230 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_Add<void * const &>(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  __int64 *v4; // rsi
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  _QWORD *v12; // r9
  unsigned __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  void *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = (__int64 *)(a1 + 8);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 8);
  v9 = v4;
  if ( v7 == v3 )
  {
    v13 = v7 + 1;
    v14 = -2147024774;
    if ( v13 > 0xFFFFFFFE )
      goto LABEL_13;
    v14 = 0;
    if ( v13 <= v3 )
      goto LABEL_13;
    v19 = 0LL;
    v15 = 2 * v3;
    if ( !is_mul_ok(v3, 2uLL) )
      return (unsigned int)-2147024362;
    v16 = v3;
    v17 = v3 + 4096;
    if ( v16 <= 0x1000 )
      v17 = v15;
    if ( v13 <= v17 )
    {
      if ( v17 > 0xFFFFFFFE )
        v17 = 4294967294LL;
    }
    else
    {
      v17 = v13;
    }
    v19 = 0LL;
    if ( !is_mul_ok(v17, 8uLL) )
      return (unsigned int)-2147024362;
    v14 = CTCoAllocPolicy::Realloc(&v19, (v17 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v17, &v19);
    v6 = v14;
    if ( v14 < 0 )
    {
LABEL_13:
      v6 = v14;
      if ( v14 < 0 )
        return v6;
    }
    else
    {
      *(_QWORD *)a1 = v19;
      *(_QWORD *)(a1 + 24) = v17;
    }
    v9 = (__int64 *)(a1 + 8);
  }
  v10 = *v4 + 1;
  v11 = *(_QWORD *)a1 - 8LL;
  *v9 = v10;
  v12 = (_QWORD *)(v11 + 8 * v10);
  if ( v12 )
    *v12 = *a2;
  return v6;
}

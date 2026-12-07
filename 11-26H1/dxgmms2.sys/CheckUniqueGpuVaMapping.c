/*
 * XREFs of CheckUniqueGpuVaMapping
 * Callers:
 *     ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@PEAU_RTL_AVL_TREE@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckUniqueGpuVaMapping(__int64 a1, _QWORD *a2)
{
  unsigned __int64 *v3; // rsi
  unsigned int v5; // r14d
  unsigned __int64 v6; // r8
  __int64 v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r8
  _QWORD *v10; // rbx
  _QWORD *i; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r11
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax

  v3 = (unsigned __int64 *)(a1 + 192);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v5 = 0;
  v6 = a2[11];
  v7 = v6 & 0x7FFFFFFFFFFFFFFFLL;
  v8 = a2[10];
  v9 = v6 >> 63;
  v10 = (_QWORD *)(a1 + 96);
  for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
  {
    v13 = i[4];
    if ( v8 + a2[14] - a2[13] <= v13 )
    {
      if ( !(_BYTE)v9 )
      {
        goto LABEL_4;
      }
LABEL_14:
      v15 = (_QWORD *)i[1];
      v16 = a2 + 6;
      if ( (_QWORD *)*v15 == i )
      {
        *v16 = i;
        a2[7] = v15;
        *v15 = v16;
        i[1] = v16;
        goto LABEL_4;
      }
LABEL_18:
      __fastfail(3u);
    }
    v14 = i[7];
    if ( v8 < v13 + i[8] - v14 && v7 != (i[5] & 0x7FFFFFFFFFFFFFFFLL) )
    {
      WdLogSingleEntry4(2LL, v14, i[8], i[5], v7);
      WdLogGlobalForLineNumber = 455;
      v5 = -1073741811;
      goto LABEL_4;
    }
    if ( (_BYTE)v9 && v8 < v13 )
    {
      goto LABEL_14;
    }
  }
  if ( (_BYTE)v9 )
  {
    v17 = (_QWORD *)v10[1];
    v18 = a2 + 6;
    if ( (_QWORD *)*v17 == v10 )
    {
      *v18 = v10;
      a2[7] = v17;
      *v17 = v18;
      v10[1] = v18;
      goto LABEL_4;
    }
    goto LABEL_18;
  }
LABEL_4:
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v5;
}

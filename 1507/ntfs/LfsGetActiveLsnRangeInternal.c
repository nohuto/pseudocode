/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C01E47FC
 * Callers:
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C01E4774 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  _QWORD *v3; // r10
  _QWORD *v6; // r10
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 result; // rax

  v3 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v3 != v3 )
  {
    v6 = (_QWORD *)*v3;
    v7 = *((unsigned int *)v6 + 10);
    if ( ((unsigned int)v7 & *(_DWORD *)(a1 + 44)) != 0 )
    {
      v10 = ((unsigned __int64)(v7 + v6[2]) >> 3) + (v6[4] << *(_DWORD *)(a1 + 124));
LABEL_14:
      *a3 = v10;
      goto LABEL_15;
    }
    v8 = (v7 + v6[2] + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
    v9 = v6[4] << *(_DWORD *)(a1 + 124);
LABEL_13:
    v10 = v9 + v8;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( v12 == *(_QWORD *)(a1 + 56) )
      v13 = *(_QWORD *)(a1 + 104) + 1LL;
    else
      v13 = *(_QWORD *)(a1 + 104);
    v8 = v13 << *(_DWORD *)(a1 + 124);
    v9 = (v12 + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
    goto LABEL_13;
  }
  v11 = *(_DWORD *)(a1 + 72);
  if ( *(_DWORD *)(a1 + 80) > v11 )
    v11 = *(_DWORD *)(a1 + 80);
  *a3 = (((unsigned __int64)v11 + *(_QWORD *)(a1 + 64)) >> 3) + (*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124));
LABEL_15:
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}

/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1400B9D9C
 * Callers:
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x14026AFC0 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  __int64 v3; // r10
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 != a1 + 144 )
  {
    v6 = *(unsigned int *)(v3 + 40);
    v7 = *(_QWORD *)(v3 + 32);
    if ( ((unsigned int)v6 & *(_DWORD *)(a1 + 44)) != 0 )
      v8 = v6 + *(_QWORD *)(v3 + 16);
    else
      v8 = *(_QWORD *)(v3 + 16) + v6 + *(unsigned int *)(a1 + 80);
LABEL_9:
    v11 = (v7 << *(_DWORD *)(a1 + 124)) + (v8 >> 3);
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 80);
    v10 = *(_DWORD *)(a1 + 72);
    if ( v9 <= v10 )
      v9 = v10;
    v8 = *(_QWORD *)(a1 + 64) + v9;
    v7 = *(_QWORD *)(a1 + 104);
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 104);
  v14 = *(_DWORD *)(a1 + 124);
  if ( v12 == *(_QWORD *)(a1 + 56) )
    ++v13;
  v11 = ((v12 + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3) + (v13 << v14);
LABEL_13:
  *a3 = v11;
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}

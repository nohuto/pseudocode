/*
 * XREFs of RtlpGetContainingRange
 * Callers:
 *     RtlpQueryExtendedInformationHeap
 * Callees:
 *     <none>
 */

int *__fastcall RtlpGetContainingRange(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        int *a5,
        int *a6)
{
  _QWORD *v6; // r15
  _QWORD *v7; // r10
  _QWORD *v8; // r11
  _QWORD *v9; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  int *result; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rax

  v6 = (_QWORD *)(a1 + 96);
  v7 = *(_QWORD **)(a1 + 96);
  v8 = 0LL;
  v9 = 0LL;
  while ( v7 != v6 )
  {
    v12 = v7[2];
    if ( a2 < v12 )
    {
      goto LABEL_14;
    }
    v18 = v12 + v7[3];
    if ( a2 < v18 )
    {
      v19 = *(_QWORD *)(a1 + 40);
      *a4 = v18;
      *a3 = v12;
      v16 = (*(_DWORD *)(v19 + 112) & 0x40000) != 0 ? 64 : 4;
      v15 = 0;
      goto LABEL_13;
    }
    if ( a2 < v12 )
    {
LABEL_14:
      if ( !v9 || v9[4] > v12 )
      {
        v9 = v7 - 2;
      }
    }
    else if ( !v8 || v8[4] < v12 )
    {
      v8 = v7 - 2;
    }
    v7 = (_QWORD *)*v7;
  }
  if ( v8 )
  {
    v13 = v8[4] + v8[5];
  }
  else
  {
    v13 = a1;
    if ( a1 + 24 == *(_QWORD *)(*(_QWORD *)(a1 + 40) + 288LL) )
    {
      v13 = *(_QWORD *)(a1 + 40);
    }
  }
  *a3 = v13;
  if ( v9 )
  {
    v14 = v9[4];
  }
  else
  {
    v14 = v13 + ((unsigned __int64)*(unsigned int *)(a1 + 56) << 12);
  }
  *a4 = v14;
  v15 = 1;
  v16 = (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 112LL) & 0x40000) != 0 ? 64 : 4;
LABEL_13:
  *a5 = v15;
  result = a6;
  *a6 = v16;
  return result;
}

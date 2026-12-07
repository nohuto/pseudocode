/*
 * XREFs of PopDirectedDripsUmCreateTestDevice
 * Callers:
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PopDirectedDripsUmCreateTestDevice(int a1, _WORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  int v5; // ebx
  unsigned int v6; // r10d
  int v7; // ecx
  unsigned int v11; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi

  v4 = 2 * a1;
  v5 = a1;
  v6 = 2 * a1 + 8;
  v7 = 8;
  if ( v4 >= 0xFFFFFFF8 )
  {
    return 3221225621LL;
  }
  if ( v5 && !a2[v5 - 1] )
  {
    --v5;
    goto LABEL_7;
  }
  if ( v4 + 10 < v6 )
  {
    return 3221225621LL;
  }
  v7 = 10;
LABEL_7:
  v11 = v7 + v4;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 + v4, 'MUDD');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2 + 2, a2, v4);
  *v13 = 0;
  v13[1] = v5;
  *a3 = v13;
  if ( a4 )
  {
    *a4 = v11;
  }
  return 0LL;
}

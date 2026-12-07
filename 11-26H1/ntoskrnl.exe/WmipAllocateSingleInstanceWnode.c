/*
 * XREFs of WmipAllocateSingleInstanceWnode
 * Callers:
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall WmipAllocateSingleInstanceWnode(
        unsigned int a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        _QWORD *a7)
{
  unsigned int v8; // esi
  int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebp
  PVOID Pool2; // rcx

  v8 = -1073741670;
  if ( a1 + 1 >= a1 )
  {
    v9 = *a2;
    v10 = (a1 + 1) & 0xFFFFFFFE;
    if ( v9 + 2 <= ~v10 )
    {
      v11 = v9 + v10 + 9;
      if ( v11 >= v9 + v10 + 2 )
      {
        v12 = v11 & 0xFFFFFFF8;
        if ( a3 <= ~v12 )
        {
          v13 = v12 + a3;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + a3, 'pimW');
          if ( Pool2 )
          {
            v8 = 0;
            *a4 = v10;
            *a5 = v12;
            *a6 = v13;
            *a7 = Pool2;
          }
        }
      }
    }
  }
  return v8;
}

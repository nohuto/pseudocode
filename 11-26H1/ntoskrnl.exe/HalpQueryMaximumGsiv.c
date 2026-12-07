/*
 * XREFs of HalpQueryMaximumGsiv
 * Callers:
 *     HalpInitializeSecondaryInterruptServices
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpQueryMaximumGsiv(unsigned int *a1)
{
  ULONG_PTR *v1; // rdx
  unsigned int v2; // r9d
  ULONG_PTR *v4; // r10
  _QWORD **v5; // r10
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  int v8; // r11d
  unsigned int v9; // ecx

  v1 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  v2 = 0;
  if ( (ULONG_PTR *)HalpRegisteredInterruptControllers == &HalpRegisteredInterruptControllers )
  {
    return 3221225473LL;
  }
  do
  {
    v4 = v1;
    v1 = (ULONG_PTR *)*v1;
    v5 = (_QWORD **)(v4 + 33);
    v6 = *v5;
    while ( v6 != v5 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
      v8 = v7[7];
      if ( v8 != -1 )
      {
        v9 = v7[6] + ~v7[5] + v8;
        if ( v9 > v2 )
        {
          v2 = v9;
        }
      }
    }
  }
  while ( v1 != &HalpRegisteredInterruptControllers );
  if ( !v2 )
  {
    return 3221225473LL;
  }
  *a1 = v2;
  return 0LL;
}

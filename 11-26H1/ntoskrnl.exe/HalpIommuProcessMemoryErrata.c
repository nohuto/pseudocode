/*
 * XREFs of HalpIommuProcessMemoryErrata
 * Callers:
 *     HalpIommuProcessReservationsInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpIommuProcessMemoryErrata(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 i; // r11
  __int64 v6; // r10
  __int64 j; // rcx
  ULONG_PTR k; // r9
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  bool v12; // zf

  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(a2 + 8 * i);
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v6 + 32); j = (unsigned int)(j + 1) )
    {
      if ( !*(_BYTE *)(v6 + 24 * j + 56) )
      {
        for ( k = *(_QWORD *)(a3 + 32); k != a3 + 32; k = *(_QWORD *)k )
        {
          v9 = *(unsigned int *)(k + 24);
          if ( (unsigned int)v9 <= 0x25 )
          {
            v10 = 0x25C0C00048LL;
            if ( _bittest64(&v10, v9) )
            {
              continue;
            }
          }
          v11 = *(_QWORD *)(k + 32) << 12;
          if ( *(_QWORD *)(v6 + 24 * j + 40) <= v11 + (*(_QWORD *)(k + 40) << 12) - 1LL
            && *(_QWORD *)(v6 + 24 * j + 48) >= v11 )
          {
            v12 = HalpIommuDmaGuardTableOptIn == 0;
            *(_BYTE *)(v6 + 24 * j + 56) = 1;
            if ( !v12 )
            {
              KeBugCheckEx(0x5Cu, 0x501uLL, v6 + 8 * (3 * j + 5), k, 0LL);
            }
          }
        }
      }
    }
  }
  return 1LL;
}

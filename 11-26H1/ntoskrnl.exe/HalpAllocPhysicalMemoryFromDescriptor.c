/*
 * XREFs of HalpAllocPhysicalMemoryFromDescriptor
 * Callers:
 *     HalpAllocPhysicalMemoryInternal
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall HalpAllocPhysicalMemoryFromDescriptor(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  bool v11; // zf
  __int64 v12; // rcx
  char v13; // r8
  char v14; // dl
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8

  result = 0LL;
  v6 = a4;
  v7 = (unsigned __int64)a5 >> 12;
  if ( v7 << 12 == a5 )
  {
    v11 = !_BitScanReverse64((unsigned __int64 *)&v12, v7);
    v13 = -1;
    v14 = -1;
    if ( !v11 )
    {
      v14 = v12;
    }
    v11 = !_BitScanForward64((unsigned __int64 *)&v15, v7);
    if ( !v11 )
    {
      v13 = v15;
    }
    if ( v14 == v13 )
    {
      v16 = *(_DWORD *)(a1 + 24);
      if ( v16 == 2 || v16 == 5 )
      {
        v17 = *(_QWORD *)(a1 + 32);
        if ( v17 )
        {
          v18 = *(_QWORD *)(a1 + 32);
          if ( v17 < a3 )
          {
            v18 = a3;
          }
          if ( a5 >= 0x1000 )
          {
            v19 = ~(v7 - 1);
            if ( (v19 & (v18 + v7 - 1)) < v18 )
            {
              return result;
            }
            v18 = v19 & (v18 + v7 - 1);
          }
          v20 = v17 + *(_QWORD *)(a1 + 40);
          if ( v20 > a2 )
          {
            v20 = a2;
          }
          if ( v18 < v20 && v6 <= v20 - v18 )
          {
            return v18 << 12;
          }
        }
      }
    }
  }
  return result;
}

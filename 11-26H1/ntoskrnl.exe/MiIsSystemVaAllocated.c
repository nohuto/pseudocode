/*
 * XREFs of MiIsSystemVaAllocated
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     MiSystemVaToDynamicBitmap
 */

__int64 MiIsSystemVaAllocated()
{
  unsigned __int64 v0; // rdx
  __int64 *v1; // rbx
  __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r9
  signed __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 *i; // rax

  v1 = MiSystemVaToDynamicBitmap(14);
  v3 = v0 - v1[4];
  v4 = v3 >> 21;
  if ( v3 >> 21 < *v1 )
  {
    v5 = (((v0 + v2 - 1) >> 18) & 0x3FFFFFF8) - ((v0 >> 18) & 0x3FFFFFF8);
    v6 = v5 >> 3;
    if ( (unsigned __int64)((v5 >> 3) + 1) <= 1 )
    {
      if ( (unsigned __int64)v5 < 8 )
      {
        return _bittest64((const signed __int64 *)(v1[1] + 8 * (v3 >> 27)), (v3 >> 21) & 0x3F);
      }
      return 0LL;
    }
    if ( *v1 - v4 >= v6 + 1 )
    {
      v8 = v1[1];
      v9 = 8 * (v3 >> 27);
      v10 = *(_QWORD *)(v8 + v9);
      v11 = 8 * ((v6 + v4) >> 6);
      if ( v9 == v11 )
      {
        v12 = 0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)v6) << v4;
        return (v12 & v10) == v12;
      }
      if ( ((-1LL << v4) & v10) == -1LL << v4 )
      {
        for ( i = (__int64 *)(v9 + v8 + 8); ; ++i )
        {
          v10 = *i;
          if ( i == (__int64 *)(v8 + v11) )
          {
            break;
          }
          if ( v10 != -1 )
          {
            return 0LL;
          }
        }
        v12 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v6 + (unsigned __int8)v4);
        return (v12 & v10) == v12;
      }
    }
  }
  return 0LL;
}

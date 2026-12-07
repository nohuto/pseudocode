/*
 * XREFs of PnpAllocateMultiSZ
 * Callers:
 *     PiSwPdoPnPDispatch
 *     PiSwPnPInfoInit
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpGetMultiSzLength
 */

__int64 __fastcall PnpAllocateMultiSZ(void *Src, __int64 a2, __int64 a3, _QWORD *a4)
{
  int MultiSzLength; // ebx
  size_t v7; // rbp
  PVOID Pool2; // rax
  int i; // r8d
  __int64 v10; // rax
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h]

  MultiSzLength = 0;
  v12 = 0LL;
  *a4 = 0LL;
  if ( Src )
  {
    MultiSzLength = PnpGetMultiSzLength((__int64)Src, a2, &v12);
    if ( MultiSzLength >= 0 && v12 > 2 )
    {
      v13 = 0LL;
      v7 = 2 * v12;
      if ( is_mul_ok(v12, 2uLL) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v12, 'WpnP');
        *a4 = Pool2;
        if ( Pool2 )
        {
          MultiSzLength = 0;
          memmove(Pool2, Src, v7);
          for ( i = 0; i < 2; ++i )
          {
            v10 = (unsigned int)i;
            *(_WORD *)(*a4 + 2 * (v12 - v10) - 2) = 0;
          }
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        return (unsigned int)-1073741675;
      }
    }
  }
  return (unsigned int)MultiSzLength;
}

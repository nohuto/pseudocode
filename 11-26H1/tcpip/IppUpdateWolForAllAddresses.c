/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x140145954
 * Callers:
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CB1B0 (IppDereferenceAddressPrimitive.c)
 *     IppUpdateWolForAddress @ 0x140138A78 (IppUpdateWolForAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(volatile signed __int32 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 result; // rax
  size_t v9; // rdi
  const void ***v10; // rbx
  PVOID P; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = (__int64)(a1 + 148);
  P = 0LL;
  v6 = *(_QWORD *)(v2 + 40);
  v12 = 0LL;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppGetNextAddress(a1, 0LL, (__int64)(a1 + 148), (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    v9 = v7;
    do
    {
      v10 = (const void ***)P;
      if ( *((int *)P + 26) >= 3 )
        IppUpdateWolForAddress((__int64)P, a2);
      memmove(&v12, *v10[2], v9);
      if ( *((_DWORD *)v10 + 6) == 3 )
        IppDereferenceLocalMulticastAddress(v10);
      else
        IppDereferenceAddressPrimitive(v10);
      result = IppGetNextAddress(a1, &v12, v3, (__int64 *)&P);
    }
    while ( (int)result >= 0 );
  }
  return result;
}

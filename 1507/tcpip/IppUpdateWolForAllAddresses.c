/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x1C0080E60
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00807E0 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00804A8 (IppUpdateWolForAddress.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r14
  unsigned int v6; // ebx
  __int64 result; // rax
  size_t v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = a1 + 74;
  v10 = 0LL;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v2 + 120) + 16LL) + 6LL);
  result = IppGetNextAddress(a1, 0LL, a1 + 74, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    do
    {
      v9 = v10;
      if ( *(int *)(v10 + 104) >= 3 )
        IppUpdateWolForAddress(v10, a2);
      memmove(v11, **(const void ***)(v9 + 16), v8);
      IppDereferenceLocalAddress(v9);
      result = IppGetNextAddress(a1, v11, v3, &v10);
    }
    while ( (int)result >= 0 );
  }
  return result;
}

/*
 * XREFs of SymCryptRsaCoreEnc
 * Callers:
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     __security_check_cookie
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntSetValueUint64
 *     SymCryptIntWipe
 *     SymCryptModElementCreate
 *     SymCryptModElementGetValue
 *     SymCryptModElementSetValue
 *     SymCryptModExp
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptRsaCoreEnc(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        unsigned __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int Value; // ebx
  __int64 v14; // rbx
  void *v15; // r15
  __int64 v16; // rbp
  _DWORD *v17; // rax
  __int64 v18; // rdi
  _DWORD *v19; // rbx
  unsigned int v20; // eax
  char *v22; // [rsp+40h] [rbp-108h]
  char v23; // [rsp+6Fh] [rbp-D9h] BYREF

  Value = SymCryptRsaCoreVerifyInput(a1, a2, a3, a4, a7, a8);
  if ( !Value )
  {
    v14 = (unsigned int)SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 120));
    v15 = (void *)SymCryptModElementCreate((__int64)a8, v14, *(_QWORD *)(a1 + 120));
    v16 = a9 - v14;
    v22 = (char *)a8 + v14;
    Value = SymCryptModElementSetValue(a2, a3, a4, *(_DWORD **)(a1 + 120), v15, (_DWORD *)((char *)a8 + v14), a9 - v14);
    if ( !Value )
    {
      v17 = SymCryptIntCreate((_DWORD *)((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFE0uLL), 0x80uLL, 1);
      v18 = (__int64)v17;
      if ( v17 )
      {
        SymCryptIntSetValueUint64(*(_QWORD *)(a1 + 56), (__int64)v17);
        v19 = *(_DWORD **)(a1 + 120);
        v20 = SymCryptIntBitsizeOfValue(v18);
        SymCryptModExp(v19, v15, v18, v20, 1, (unsigned int *)v15, (__int64)v22, v16);
        Value = SymCryptModElementGetValue(*(_DWORD **)(a1 + 120), (__int64)v15, a6, a7, a4, (__int64)v22, v16);
        SymCryptIntWipe(v18);
      }
      else
      {
        return 32778;
      }
    }
  }
  return Value;
}

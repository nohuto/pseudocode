/*
 * XREFs of HalpHsaCreateReservedDevice
 * Callers:
 *     HsaEnumerateIvmdDevices
 * Callees:
 *     ExtEnvAllocateMemory
 */

_QWORD *__fastcall HalpHsaCreateReservedDevice(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int16 v4; // si
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // r9
  _QWORD *i; // rdx
  _QWORD *result; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  v10 = 0LL;
  v4 = a1;
  if ( (int)ExtEnvAllocateMemory(a1, 24 * v2 + 40, &v10) < 0 )
  {
    return 0LL;
  }
  v6 = (_QWORD *)v10;
  v7 = 0LL;
  *(_DWORD *)(v10 + 32) = *(_DWORD *)(a2 + 20);
  for ( i = *(_QWORD **)(a2 + 24); i != (_QWORD *)(a2 + 24); i = (_QWORD *)*i )
  {
    v5 = 3 * v7;
    v6[v5 + 5] = i[2];
    v7 = (unsigned int)(v7 + 1);
    v6[v5 + 6] = i[3];
  }
  if ( (int)ExtEnvAllocateMemory(v5, 0x18u, v6) < 0 )
  {
    return 0LL;
  }
  result = v6;
  *(_DWORD *)*v6 = 1;
  *(_WORD *)(*v6 + 8LL) = v4;
  *(_WORD *)(*v6 + 14LL) = 0;
  *(_WORD *)(*v6 + 12LL) = *(_WORD *)(a2 + 16);
  return result;
}

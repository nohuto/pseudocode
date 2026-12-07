/*
 * XREFs of EtwTraceObject
 * Callers:
 *     ObpDeregisterObject
 *     ObpRegisterObject
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceObject(__int16 a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v4; // r14
  int v5; // r12d
  __int64 result; // rax
  unsigned int v7; // r11d
  bool v8; // zf
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int v12; // esi
  int v13; // r9d
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-40h] BYREF

  v2 = 0;
  v4 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2));
  v15 = 0LL;
  v5 = *(_DWORD *)(ObTypeIndexTable[v4] + 192);
  result = EtwpHostSiloState;
  v7 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v8 = !_BitScanForward((unsigned int *)&v9, v7);
  if ( !v8 )
  {
    do
    {
      v7 &= v7 - 1;
      v10 = 32LL * (unsigned int)v9;
      result = v10 + EtwpHostSiloState + 4556;
      if ( result )
      {
        result = *(unsigned int *)(v10 + EtwpHostSiloState + 4572);
        if ( (result & 0x80u) != 0LL )
        {
          v11 = 0LL;
          v12 = (unsigned __int16)EtwpObjectTypeFilter[10 * v9];
          while ( (unsigned int)v11 < v12 )
          {
            result = ExCheckSingleFilter(v5, dword_140F03F44[5 * v9 + v11]);
            if ( (_DWORD)result )
            {
              result = (unsigned int)(1 << v9);
              v2 |= result;
              break;
            }
            v11 = (unsigned int)(v13 + 1);
          }
        }
      }
      v8 = !_BitScanForward((unsigned int *)&v9, v7);
    }
    while ( !v8 );
    if ( v2 )
    {
      WORD4(v15) = v4;
      *(_QWORD *)&v15 = a2 + 48;
      v16[1] = 16LL;
      v16[0] = &v15;
      return EtwpTraceKernelEventWithFilter((int)v16, 1, v2, a1, 274733314);
    }
  }
  return result;
}

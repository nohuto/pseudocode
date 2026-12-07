/*
 * XREFs of EtwTraceObjectOperation
 * Callers:
 *     ObpPushStackInfo
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceObjectOperation(__int16 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v7; // rax
  int v9; // r13d
  __int64 result; // rax
  unsigned int v11; // r11d
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // esi
  int v17; // r9d
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  int v20; // [rsp+48h] [rbp-60h]
  _QWORD v21[2]; // [rsp+50h] [rbp-58h] BYREF

  v20 = 0;
  v4 = 0;
  v7 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2));
  v19 = 0LL;
  v9 = *(_DWORD *)(ObTypeIndexTable[v7] + 192);
  result = EtwpHostSiloState;
  v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v12 = !_BitScanForward((unsigned int *)&v13, v11);
  if ( !v12 )
  {
    do
    {
      v11 &= v11 - 1;
      v14 = 32LL * (unsigned int)v13;
      result = v14 + EtwpHostSiloState + 4556;
      if ( result )
      {
        result = *(unsigned int *)(v14 + EtwpHostSiloState + 4572);
        if ( (result & 0x80u) != 0LL )
        {
          v15 = 0LL;
          v16 = (unsigned __int16)EtwpObjectTypeFilter[10 * v13];
          while ( (unsigned int)v15 < v16 )
          {
            result = ExCheckSingleFilter(v9, dword_140F03F44[5 * v13 + v15]);
            if ( (_DWORD)result )
            {
              result = (unsigned int)(1 << v13);
              v4 |= result;
              break;
            }
            v15 = (unsigned int)(v17 + 1);
          }
        }
      }
      v12 = !_BitScanForward((unsigned int *)&v13, v11);
    }
    while ( !v12 );
    if ( v4 )
    {
      *((_QWORD *)&v19 + 1) = __PAIR64__(a3, a4);
      *(_QWORD *)&v19 = a2 + 48;
      v21[0] = &v19;
      v21[1] = 16LL;
      return EtwpTraceKernelEventWithFilter((int)v21, 1, v4, a1, 291512066);
    }
  }
  return result;
}

/*
 * XREFs of EtwpAllocateFilter
 * Callers:
 *     EtwpValidateFilterDescriptors
 *     EtwpValidateTraceControlFilterDescriptors
 * Callees:
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocateLevelKwFilter
 *     EtwpAllocatePayloadFilterData
 *     EtwpAllocatePidFilter
 *     EtwpAllocateSchematizedFilter
 *     EtwpAllocateStringFilterData
 *     EtwpCreatePerfectHashFunction
 */

__int64 __fastcall EtwpAllocateFilter(int a1, unsigned int *a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  _QWORD *v7; // r9
  __int64 v8; // rdx
  char *v9; // r11
  __int64 v10; // r8
  __int64 j; // rdx
  _QWORD *v12; // r9
  __int64 v13; // rdx
  char *v14; // r11
  __int64 v15; // r8
  __int64 i; // rdx

  switch ( a1 )
  {
    case -2147483644:
      result = EtwpAllocatePidFilter((__int64)a2, (_QWORD *)(a3 + 8));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000004;
      }
      break;
    case -2147483640:
      result = EtwpAllocateStringFilterData((__int64)a2, (unsigned __int16 **)(a3 + 16));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000008;
      }
      break;
    case -2147483632:
      result = EtwpAllocateStringFilterData((__int64)a2, (unsigned __int16 **)(a3 + 24));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000010;
      }
      break;
    case -2147483616:
      result = EtwpAllocateStringFilterData((__int64)a2, (unsigned __int16 **)(a3 + 32));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000020;
      }
      break;
    case -2147450880:
      result = EtwpAllocateStringFilterData((__int64)a2, (unsigned __int16 **)(a3 + 40));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80008000;
      }
      break;
    case -2147479552:
      v12 = (_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a3 + 48) )
      {
        return 3221225485LL;
      }
      v13 = a2[2];
      if ( (unsigned int)(v13 - 6) > 0x3FA )
      {
        return 3221225485LL;
      }
      v14 = *(char **)a2;
      v15 = *(unsigned __int16 *)(*(_QWORD *)a2 + 2LL);
      if ( v13 != 2 * v15 + 4 || (unsigned __int16)(v15 - 1) > 0x3Fu )
      {
        return 3221225485LL;
      }
      for ( i = 0LL; (unsigned int)i < (unsigned int)v15; i = (unsigned int)(i + 1) )
      {
        if ( *(_WORD *)&v14[2 * i + 4] == 0xFFFF )
        {
          return 3221225485LL;
        }
      }
      result = EtwpCreatePerfectHashFunction(*v14, (__int64)(v14 + 4), v15, v12);
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80001000;
      }
      break;
    case -2147483136:
      v7 = (_QWORD *)(a3 + 72);
      if ( *(_QWORD *)(a3 + 72) )
      {
        return 3221225485LL;
      }
      v8 = a2[2];
      if ( (unsigned int)(v8 - 6) > 0x3FA )
      {
        return 3221225485LL;
      }
      v9 = *(char **)a2;
      v10 = *(unsigned __int16 *)(*(_QWORD *)a2 + 2LL);
      if ( v8 != 2 * v10 + 4 || (unsigned __int16)(v10 - 1) > 0x3Fu )
      {
        return 3221225485LL;
      }
      for ( j = 0LL; (unsigned int)j < (unsigned int)v10; j = (unsigned int)(j + 1) )
      {
        if ( *(_WORD *)&v9[2 * j + 4] == 0xFFFF )
        {
          return 3221225485LL;
        }
      }
      result = EtwpCreatePerfectHashFunction(*v9, (__int64)(v9 + 4), v10, v7);
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000200;
      }
      break;
    case -2147482624:
      result = EtwpAllocateEventNameFilter(a2, (unsigned int **)(a3 + 96));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80000400;
      }
      return result;
    case -2147475456:
      result = EtwpAllocateEventNameFilter(a2, (unsigned int **)(a3 + 56));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80002000;
      }
      break;
    case -2147467264:
      result = EtwpAllocateLevelKwFilter((__int64)a2, (_QWORD *)(a3 + 64));
      if ( (int)result >= 0 )
      {
        *(_DWORD *)a3 |= 0x80004000;
      }
      break;
    case -2147483392:
      if ( a4 )
      {
        result = EtwpAllocatePayloadFilterData(a4, (__int64)a2, (_QWORD *)(a3 + 80));
        if ( (int)result >= 0 )
        {
          *(_DWORD *)a3 |= 0x80000100;
        }
        return result;
      }
      return 3221225485LL;
    default:
      result = 0LL;
      if ( a1 == 0x80000000 )
      {
        result = EtwpAllocateSchematizedFilter((__int64)a2, (_QWORD *)(a3 + 88));
        if ( (int)result >= 0 )
        {
          *(_DWORD *)a3 |= 0x80000000;
        }
      }
      return result;
  }
  return result;
}

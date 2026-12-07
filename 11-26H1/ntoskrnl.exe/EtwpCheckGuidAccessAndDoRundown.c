/*
 * XREFs of EtwpCheckGuidAccessAndDoRundown
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpLogKernelTraceRundown
 *     memmove
 */

__int64 __fastcall EtwpCheckGuidAccessAndDoRundown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned __int16 **a5,
        unsigned int a6)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // edx
  unsigned int i; // ecx
  size_t v14; // r8
  const void *v15; // rdx
  unsigned int v16; // edx
  unsigned int **v17; // rcx
  __int128 v18; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h]

  v18 = 0LL;
  v19 = 0LL;
  result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 >= *(_DWORD *)(a1 + 16) )
    {
      return 3221225480LL;
    }
    v11 = *((_DWORD *)a5 + 3);
    if ( v11 == -2147483647 )
    {
      v12 = *((_DWORD *)a5 + 2);
      if ( v12 <= 0x20 && (v12 & 3) == 0 )
      {
        for ( i = 1; i < a6; ++i )
        {
          if ( HIDWORD(a5[2 * i + 1]) == -2147483644 && ((__int64)a5[2 * i + 1] & 3) != 0 )
          {
            return 3221225485LL;
          }
        }
        v14 = *((unsigned int *)a5 + 2);
        v15 = *a5;
        v18 = 0LL;
        v19 = 0LL;
        memmove(&v18, v15, v14);
        v16 = a6 - 1;
        v17 = (unsigned int **)(a5 + 2);
        if ( a6 <= 1 )
        {
          v16 = 0;
          v17 = 0LL;
        }
        EtwpLogKernelTraceRundown(a1, a3, &v18, a4, v17, v16);
        return v10;
      }
    }
    else
    {
      if ( v11 != -2147483646 )
      {
        return (unsigned int)-1073741811;
      }
      if ( *((_DWORD *)a5 + 2) == 8 )
      {
        return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, **a5, a3, a4);
      }
    }
    return 3221225485LL;
  }
  return result;
}

/*
 * XREFs of DrvDbGetRegValueMappedPropertyKeys
 * Callers:
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbGetDriverFileMappedPropertyKeys
 *     DrvDbGetDriverInfFileMappedPropertyKeys
 * Callees:
 *     _PnpCtxRegQueryValue
 */

NTSTATUS __fastcall DrvDbGetRegValueMappedPropertyKeys(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7)
{
  _DWORD *v7; // rbx
  NTSTATUS result; // eax
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 i; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v7 = a7;
  result = 0;
  v9 = a5;
  v10 = 0LL;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v17 = 0;
    result = PnpCtxRegQueryValue(a1, a2, *(const WCHAR **)(a3 + 40 * i + 16), 0LL, 0LL, &v17);
    if ( result != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( result && result != STATUS_BUFFER_TOO_SMALL )
      {
        return result;
      }
      if ( v9 )
      {
        if ( (unsigned int)v10 < a6 )
        {
          v15 = *(_QWORD *)(a3 + 40 * i);
          v16 = 5 * v10;
          v10 = (unsigned int)(v10 + 1);
          *(_OWORD *)(v9 + 4 * v16) = *(_OWORD *)v15;
          *(_DWORD *)(v9 + 4 * v16 + 16) = *(_DWORD *)(v15 + 16);
        }
      }
      a1 = (unsigned int)(*v7 + 1);
      if ( (unsigned int)a1 < *v7 )
      {
        *v7 = 0;
        return STATUS_INTEGER_OVERFLOW;
      }
      *v7 = a1;
    }
    result = 0;
  }
  return result;
}

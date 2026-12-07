/*
 * XREFs of PiDmListUpdateAggregationCountWorker
 * Callers:
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 * Callees:
 *     PiDmCacheDataDecode
 *     PiDmGetCachedKeyIndex
 */

__int64 __fastcall PiDmListUpdateAggregationCountWorker(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v8; // r8
  int v9; // ecx
  __int64 v10; // rdi
  int v11; // ecx
  DEVPROPKEY **v12; // rcx
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  int v15; // ecx
  int v16; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v17[17]; // [rsp+34h] [rbp-44h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char v19; // [rsp+98h] [rbp+20h] BYREF

  result = (__int64)&retaddr;
  v17[0] = 0;
  v16 = 0;
  v19 = 0;
  for ( i = 0LL; i != 3; ++i )
  {
    v8 = 7 * i;
    v9 = PiDmAggregatedBooleanDefs[7 * i];
    if ( *(_DWORD *)(a2 + 28) == v9 )
    {
      result = LODWORD(PiDmAggregatedBooleanDefs[v8 + 3]);
      if ( *(_DWORD *)(a1 + 28) == (_DWORD)result )
      {
        v10 = PiDmAggregatedBooleanDefs[v8 + 6];
        if ( *(_DWORD *)(a1 + v10) != 0x80000000 )
        {
          v11 = v9 - 1;
          if ( v11 )
          {
            v15 = v11 - 2;
            if ( v15 )
            {
              if ( v15 == 2 )
              {
                v12 = &PiDmCachedDeviceContainerKeys;
                v13 = 3;
              }
              else
              {
                v12 = 0LL;
                v13 = 0;
              }
            }
            else
            {
              v12 = &PiDmCachedDeviceInterfaceKeys;
              v13 = 1;
            }
          }
          else
          {
            v12 = &PiDmCachedDeviceKeys;
            v13 = 10;
          }
          result = PiDmGetCachedKeyIndex((__int64)v12, v13, PiDmAggregatedBooleanDefs[v8 + 1]);
          if ( (unsigned int)result < v14 )
          {
            result = (unsigned int)result;
            if ( *(_DWORD *)(a2 + 24LL * (unsigned int)result + 112) <= 1u )
            {
              goto LABEL_14;
            }
            result = PiDmCacheDataDecode((_DWORD *)(a2 + 24LL * (unsigned int)result + 112), &v16, &v19, 1u, v17);
            if ( (int)result >= 0 )
            {
              if ( v16 == 17 && v19 == -1 )
              {
                *(_DWORD *)(a1 + v10) += a3;
              }
            }
            else if ( (_DWORD)result != -1073741275 && (_DWORD)result != -1073741789 )
            {
LABEL_14:
              *(_DWORD *)(a1 + v10) = 0x80000000;
              continue;
            }
          }
        }
      }
    }
  }
  return result;
}

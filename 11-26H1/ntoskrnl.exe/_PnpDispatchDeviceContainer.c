/*
 * XREFs of _PnpDispatchDeviceContainer
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceContainerMappedProperty
 *     _CmGetDeviceContainerMappedPropertyKeys
 *     _CmGetDeviceContainerMappedPropertyLocales
 *     _CmGetMatchingDeviceContainerList
 *     _CmOpenDeviceContainerRegKey
 *     _CmSetDeviceContainerMappedProperty
 *     _CmValidateDeviceContainerName
 */

__int64 __fastcall PnpDispatchDeviceContainer(__int64 a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  int v5; // r9d
  __int64 v6; // r9
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  __int64 v10; // r9
  int v11; // r9d
  int v12; // r9d
  __int64 (__fastcall *v14)(__int64, __int64, int); // rdx
  __int128 *v15; // r8
  __int128 v16; // [rsp+50h] [rbp-18h] BYREF

  v16 = 0LL;
  v5 = a4 - 1;
  if ( !v5 )
  {
    return CmValidateDeviceContainerName(a1, a2);
  }
  v6 = (unsigned int)(v5 - 1);
  if ( !(_DWORD)v6 )
  {
    return CmOpenDeviceContainerRegKey(
             a1,
             a2,
             a3,
             v6,
             *(_DWORD *)a5,
             *(_BYTE *)(a5 + 4),
             *(HANDLE **)(a5 + 8),
             (_DWORD *)(a5 + 16));
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return 3221225474LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return 3221225474LL;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            return CmSetDeviceContainerMappedProperty(a1, (__int64)a2, a3, *(_QWORD *)(a5 + 8), *(_QWORD *)(a5 + 16));
          }
          else
          {
            return 3221225485LL;
          }
        }
        else
        {
          return CmGetDeviceContainerMappedProperty(
                   a1,
                   a2,
                   *(void **)a5,
                   *(_QWORD *)(a5 + 8),
                   *(_QWORD *)(a5 + 16),
                   *(_DWORD **)(a5 + 24),
                   *(_BYTE **)(a5 + 32),
                   *(_DWORD *)(a5 + 40),
                   *(_DWORD **)(a5 + 48));
        }
      }
      else
      {
        return CmGetDeviceContainerMappedPropertyLocales(
                 a1,
                 (__int64)a2,
                 a3,
                 *(_QWORD *)(a5 + 8),
                 *(_WORD **)(a5 + 16),
                 *(_DWORD *)(a5 + 24),
                 *(_DWORD **)(a5 + 32));
      }
    }
    else
    {
      return CmGetDeviceContainerMappedPropertyKeys(
               a5,
               (__int64)a2,
               a3,
               v10,
               *(_QWORD *)(a5 + 24),
               *(_DWORD *)(a5 + 32),
               *(unsigned int **)(a5 + 40));
    }
  }
  else
  {
    if ( *(_QWORD *)a5 )
    {
      *(_QWORD *)&v16 = *(_QWORD *)a5;
      v14 = PnpCmMatchCallbackRoutine;
      v15 = &v16;
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(a5 + 8);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
    }
    return CmGetMatchingDeviceContainerList(
             a1,
             (__int64)v14,
             (__int64)v15,
             *(_WORD **)(a5 + 16),
             *(_DWORD *)(a5 + 24),
             *(_QWORD *)(a5 + 32),
             *(_DWORD *)(a5 + 40) & 0xFFFF0000);
  }
}

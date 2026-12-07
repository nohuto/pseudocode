/*
 * XREFs of _PnpDispatchDevicePanel
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDevicePanelMappedProperty
 *     _CmGetDevicePanelMappedPropertyKeys
 *     _CmGetMatchingDevicePanelList
 *     _CmOpenDevicePanelRegKey
 *     _CmSetDevicePanelMappedProperty
 *     _CmValidateDevicePanelName
 */

__int64 __fastcall PnpDispatchDevicePanel(_QWORD *a1, const wchar_t *a2, __int64 a3, int a4, __int64 a5)
{
  int v5; // r9d
  __int64 v6; // r9
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  __int64 v10; // r9
  int v11; // r9d
  int v12; // r9d
  unsigned int v13; // ecx
  unsigned int v15; // r9d
  _DWORD *v16; // r10
  int v17; // esi
  _WORD *v18; // rdi
  __int64 v19; // rbx
  __int64 *v20; // r11
  __int64 v21; // r8
  __int64 (__fastcall *v22)(__int64, __int64, int); // rdx
  __int128 *v23; // r8
  __int128 v25; // [rsp+50h] [rbp-18h] BYREF

  v25 = 0LL;
  v5 = a4 - 1;
  if ( !v5 )
  {
    return (unsigned int)CmValidateDevicePanelName((__int64)a1, a2);
  }
  v6 = (unsigned int)(v5 - 1);
  if ( !(_DWORD)v6 )
  {
    return (unsigned int)CmOpenDevicePanelRegKey(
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
    return (unsigned int)-1073741822;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return (unsigned int)-1073741822;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v22 = 0LL;
    if ( *(_QWORD *)a5 )
    {
      *(_QWORD *)&v25 = *(_QWORD *)a5;
      v22 = PnpCmMatchCallbackRoutine;
      v23 = &v25;
      *((_QWORD *)&v25 + 1) = *(_QWORD *)(a5 + 8);
    }
    else
    {
      v23 = 0LL;
    }
    return (unsigned int)CmGetMatchingDevicePanelList(
                           (__int64)a1,
                           (__int64)v22,
                           (__int64)v23,
                           *(_WORD **)(a5 + 16),
                           *(_DWORD *)(a5 + 24),
                           *(_DWORD **)(a5 + 32),
                           *(_DWORD *)(a5 + 40) & 0xFFFF0000);
  }
  v10 = (unsigned int)(v9 - 1);
  if ( !(_DWORD)v10 )
  {
    return (unsigned int)CmGetDevicePanelMappedPropertyKeys(
                           a5,
                           (__int64)a2,
                           a3,
                           v10,
                           *(_QWORD *)(a5 + 24),
                           *(_DWORD *)(a5 + 32),
                           *(unsigned int **)(a5 + 40));
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      return (unsigned int)CmSetDevicePanelMappedProperty(
                             (__int64)a1,
                             (__int64)a2,
                             a3,
                             *(_QWORD *)(a5 + 8),
                             *(_QWORD *)(a5 + 16));
    }
    else
    {
      return (unsigned int)CmGetDevicePanelMappedProperty(
                             (__int64)a1,
                             a2,
                             a3,
                             *(_QWORD *)(a5 + 8),
                             *(_QWORD *)(a5 + 16),
                             *(_DWORD **)(a5 + 24),
                             *(GUID **)(a5 + 32),
                             *(_DWORD *)(a5 + 40),
                             *(_DWORD **)(a5 + 48));
    }
  }
  v13 = -1073741802;
  v15 = 0;
  v16 = *(_DWORD **)(a5 + 32);
  v17 = *(_DWORD *)(a5 + 24);
  v18 = *(_WORD **)(a5 + 16);
  v19 = *(_QWORD *)(a5 + 8);
  *v16 = 0;
  while ( v15 < 3 )
  {
    v20 = (&off_140010600)[2 * v15];
    if ( *(_DWORD *)(v19 + 16) == *((_DWORD *)v20 + 4) )
    {
      v21 = *(_QWORD *)v19 - *v20;
      if ( *(_QWORD *)v19 == *v20 )
      {
        v21 = *(_QWORD *)(v19 + 8) - v20[1];
      }
      if ( !v21 )
      {
        *v16 = 1;
        if ( v17 )
        {
          *v18 = 0;
          return 0;
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
    }
    ++v15;
  }
  return v13;
}

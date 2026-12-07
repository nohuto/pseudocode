/*
 * XREFs of HalpDeviceEquals
 * Callers:
 *     HalpKdEnumerateDebuggingDevices
 * Callees:
 *     wcsncmp
 */

char __fastcall HalpDeviceEquals(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // r14d
  int v5; // esi
  int v6; // ebp
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // al
  __int16 v11; // cx
  __int16 v12; // ax
  bool v13; // cl
  int v14; // eax
  int v15; // edx
  bool v16; // al
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 v19; // cx
  __int16 v20; // ax
  size_t v21; // r8
  int v22; // eax
  char result; // al
  __int16 v24; // ax
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // cx

  v2 = KdDebugDevice;
  v4 = *(_DWORD *)(a2 + 220);
  v5 = *(_DWORD *)(KdDebugDevice + 220);
  if ( v5 == 2 )
  {
    v6 = *(_DWORD *)(a2 + 220);
  }
  else
  {
    if ( v4 != 2 && v5 != v4 )
    {
      return 0;
    }
    v6 = *(_DWORD *)(KdDebugDevice + 220);
  }
  if ( (v6 & 0xFFFFFFFD) == 0 )
  {
    v7 = *(_BYTE *)(a2 + 14);
    v8 = *(_BYTE *)(KdDebugDevice + 14);
    if ( v8 == v7 || v8 == -1 || v7 == -1 )
    {
      v9 = *(_BYTE *)(a2 + 15);
      v10 = *(_BYTE *)(KdDebugDevice + 15);
      if ( (v10 == v9 || v10 == -1 || v9 == -1)
        && (*(_DWORD *)KdDebugDevice == *(_DWORD *)a2 || *(_DWORD *)KdDebugDevice == -1 || *(_DWORD *)a2 == -1) )
      {
        v11 = *(_WORD *)(a2 + 8);
        v12 = *(_WORD *)(KdDebugDevice + 8);
        v13 = v12 == v11 || v12 == -1 || v11 == -1;
        v14 = *(_DWORD *)(KdDebugDevice + 4);
        v15 = *(_DWORD *)(a2 + 4);
        v16 = v14 == v15 || v14 == -1 || v15 == -1;
        if ( v13 && v16 )
        {
          return 1;
        }
      }
    }
  }
  if ( v5 == 1 || v6 == 2 )
  {
    v17 = *(_WORD *)(a2 + 204);
    v18 = *(_WORD *)(KdDebugDevice + 204);
    if ( v18 == v17 || v18 == -1 || v17 == -1 )
    {
      v19 = *(_WORD *)(a2 + 206);
      v20 = *(_WORD *)(KdDebugDevice + 206);
      if ( v20 == v19 || v20 == -1 || v19 == -1 )
      {
        v21 = *(unsigned int *)(KdDebugDevice + 232);
        if ( (_DWORD)v21 == -1 )
        {
          return 1;
        }
        v22 = *(_DWORD *)(a2 + 232);
        if ( v22 == -1
          || (_DWORD)v21 == v22
          && !wcsncmp(*(const wchar_t **)(KdDebugDevice + 224), *(const wchar_t **)(a2 + 224), v21) )
        {
          return 1;
        }
      }
    }
  }
  result = 0;
  if ( v6 == 3 && v5 == v4 )
  {
    v24 = *(_WORD *)(a2 + 204);
    v25 = *(_WORD *)(v2 + 204);
    if ( v25 == v24 || v25 == -1 || v24 == -1 )
    {
      v26 = *(_WORD *)(a2 + 206);
      v27 = *(_WORD *)(v2 + 206);
      if ( v27 == v26 || v27 == -1 || v26 == -1 )
      {
        return 1;
      }
    }
    return 0;
  }
  return result;
}

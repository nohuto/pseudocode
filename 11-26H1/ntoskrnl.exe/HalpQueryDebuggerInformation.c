/*
 * XREFs of HalpQueryDebuggerInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     wcscpy_s
 */

__int64 __fastcall HalpQueryDebuggerInformation(_DWORD *a1, unsigned int a2, unsigned int *a3)
{
  __int64 *v4; // rsi
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // eax
  const wchar_t *v13; // r8

  *a3 = 4;
  v4 = (__int64 *)qword_140F88D88;
  v7 = 0;
  while ( v4 != &qword_140F88D88 )
  {
    v8 = v4[2];
    v9 = *a3;
    v10 = *(_DWORD *)(v8 + 220);
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        return 3221225473LL;
      }
      v11 = *(_DWORD *)(v8 + 232);
      v12 = v11 + v9 + 22;
      *a3 = v12;
      if ( v12 <= a2 )
      {
        *(_DWORD *)((char *)a1 + v9) = 1;
        *(_DWORD *)((char *)a1 + v9 + 4) = v11 + 22;
        *(_DWORD *)((char *)a1 + v9 + 8) = *(_DWORD *)(v8 + 232);
        if ( *(_DWORD *)(v8 + 232) )
        {
          v13 = *(const wchar_t **)(v8 + 224);
          if ( v13 )
          {
            wcscpy_s((wchar_t *)((char *)a1 + v9 + 12), (unsigned __int64)(unsigned int)(v11 + 2) >> 1, v13);
          }
        }
      }
    }
    else
    {
      *a3 = v9 + 20;
      if ( (int)v9 + 20 <= a2 )
      {
        *(_DWORD *)((char *)a1 + v9) = 0;
        *(_DWORD *)((char *)a1 + v9 + 4) = 20;
        *(_DWORD *)((char *)a1 + v9 + 12) = *(_DWORD *)v8;
        *(_DWORD *)((char *)a1 + v9 + 16) = *(_DWORD *)(v8 + 4);
        *(_WORD *)((char *)a1 + v9 + 8) = *(_WORD *)(v8 + 8);
      }
    }
    v4 = (__int64 *)*v4;
    ++v7;
  }
  if ( !v7 )
  {
    return 3221225473LL;
  }
  if ( *a3 > a2 )
  {
    return 2147483653LL;
  }
  *a1 = DevicesList;
  return 0LL;
}

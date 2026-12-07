/*
 * XREFs of ?GetNextIndex@CListViewHost@@UEAAJHW4tagLC_NEXT_INDEX_STATE@@KPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CListViewHost::GetNextIndex(__int64 a1, int a2, int a3, char a4, _DWORD *a5)
{
  LPARAM v6; // r9
  UINT v7; // edx
  WPARAM v8; // r8
  int v9; // r8d
  int v10; // eax

  *a5 = -1;
  if ( a3 == 3 )
  {
    v6 = 0LL;
    v7 = 4162;
    v8 = 0LL;
  }
  else
  {
    v9 = a3 - 1;
    if ( v9 )
    {
      v6 = 1LL;
      if ( v9 != 1 )
      {
        if ( (a4 & 1) != 0 )
        {
          v6 = 96LL;
        }
        else
        {
          v6 = 64LL;
          if ( (a4 & 2) != 0 )
          {
            v6 = 80LL;
          }
        }
      }
    }
    else
    {
      v6 = 2LL;
    }
    v8 = a2;
    v7 = 4108;
  }
  v10 = SendMessageW(*(HWND *)(a1 + 800), v7, v8, v6);
  *a5 = v10;
  return v10 == -1;
}

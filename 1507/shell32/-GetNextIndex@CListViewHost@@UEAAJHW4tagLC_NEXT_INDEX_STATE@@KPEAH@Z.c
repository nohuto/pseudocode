/*
 * XREFs of ?GetNextIndex@CListViewHost@@UEAAJHW4tagLC_NEXT_INDEX_STATE@@KPEAH@Z @ 0x18041CF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetNextIndex(__int64 a1, int a2, int a3, char a4, _DWORD *a5)
{
  unsigned int v5; // edi
  LPARAM v6; // r9
  UINT v7; // edx
  WPARAM v8; // r8
  int v9; // r8d
  unsigned __int16 v10; // ax
  int v11; // eax

  v5 = 0;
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
      if ( v9 == 1 )
      {
        v10 = 1;
      }
      else
      {
        v10 = 64;
        if ( (a4 & 1) != 0 )
        {
          v10 = 96;
        }
        else if ( (a4 & 2) != 0 )
        {
          v10 = 80;
        }
      }
    }
    else
    {
      v10 = 2;
    }
    v8 = a2;
    v7 = 4108;
    v6 = v10;
  }
  v11 = SendMessageW(*(HWND *)(a1 + 192), v7, v8, v6);
  *a5 = v11;
  LOBYTE(v5) = v11 == -1;
  return v5;
}

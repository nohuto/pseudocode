/*
 * XREFs of DpiDetermineResourceListSize
 * Callers:
 *     DpiFdoHandleStartDevice
 *     DpiFilterOutVgaResources
 * Callees:
 *     <none>
 */

void __fastcall DpiDetermineResourceListSize(int *a1, int *a2)
{
  int i; // r8d
  int v4; // edx
  _DWORD *v5; // r9
  int v6; // r11d
  _DWORD *v7; // rcx
  unsigned int j; // r10d
  __int64 v9; // rax

  if ( a1 )
  {
    v4 = *a1;
    v5 = a1 + 1;
    for ( i = 4; v4; --v4 )
    {
      v6 = v5[3];
      v7 = v5 + 4;
      for ( j = 16; v6; --v6 )
      {
        v9 = 20LL;
        if ( *(_BYTE *)v7 == 5 )
        {
          v9 = (unsigned int)(v7[1] + 20);
        }
        j += v9;
        v7 = (_DWORD *)((char *)v7 + v9);
      }
      i += j;
      v5 = (_DWORD *)((char *)v5 + j);
    }
  }
  else
  {
    i = 0;
  }
  *a2 = i;
}

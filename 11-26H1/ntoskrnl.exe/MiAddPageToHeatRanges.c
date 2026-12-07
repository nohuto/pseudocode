/*
 * XREFs of MiAddPageToHeatRanges
 * Callers:
 *     MiAddPageToHeatList
 *     MiMakeTransitionHeatBatch
 *     MiMarkZeroedPageCold
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiAddPageToHeatRanges(unsigned int *a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  unsigned __int64 *v6; // r11
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8

  v3 = a1[1];
  if ( (_DWORD)v3 )
  {
    v6 = (unsigned __int64 *)&a1[2 * (unsigned int)(v3 - 1) + 4];
  }
  else
  {
    v6 = 0LL;
  }
  if ( a3 == 3 )
  {
    if ( v6 )
    {
      v11 = *v6;
      if ( (*v6 & 0xC00) == 0 )
      {
        v12 = *v6 & 0x3FF;
        if ( v12 != 1023 )
        {
          v13 = v12 + 1;
          if ( a2 == (v11 >> 12) + v12 + 1 )
          {
            *v6 = v13 ^ (v13 ^ v11) & 0xFFFFFFFFFFFFFC00uLL;
            return 0LL;
          }
          if ( a2 == (v11 >> 12) - 1 )
          {
            *v6 = (a2 << 12) | v13 & 0x3FF;
            return 0LL;
          }
        }
      }
    }
  }
  v7 = a2 << 12;
  *(_QWORD *)&a1[2 * v3 + 4] = v7;
  if ( a3 != 3 )
  {
    if ( a3 == 2 )
    {
      v10 = v7 | 0xF;
    }
    else if ( a3 == 1 )
    {
      v10 = v7 | 0x400;
    }
    else
    {
      v10 = v7 | 0x800;
    }
    *(_QWORD *)&a1[2 * v3 + 4] = v10;
  }
  v8 = *a1;
  return ++a1[1] == v8 >> 3;
}

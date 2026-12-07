/*
 * XREFs of MiSkipStandbyEntries
 * Callers:
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     MiGetPfnSlabType
 */

__int64 __fastcall MiSkipStandbyEntries(__int64 a1, ULONG_PTR a2, int a3, int a4, unsigned __int64 a5)
{
  ULONG_PTR v7; // r10
  int v8; // r11d
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  ULONG_PTR v13; // rcx
  unsigned __int64 v14; // r10

  v7 = a2;
  if ( a2 != 0x3FFFFFFFFFLL )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = v8;
      v10 = 48 * v7;
      v11 = 48 * v7 - 0x220000000000LL;
      v12 = v11;
      if ( a4 )
      {
        break;
      }
      while ( 1 )
      {
        v13 = v7;
        if ( v7 >= qword_140E34B70 && v7 < qword_140E34B70 + 2048 && a3 != 2 )
        {
          v14 = *(_QWORD *)(v11 + 16);
          if ( qword_140E2DB00 && (v14 & 0x10) == 0 )
          {
            v14 &= qword_140E2DB08;
          }
          v7 = (v14 >> 12) & 0xFFFFFFFFFFLL;
          if ( v7 < qword_140E34B70 || v7 >= qword_140E34B70 + 2048 )
          {
            v12 = 0LL;
          }
        }
        if ( v13 < qword_140E34B70 || v13 >= qword_140E34B70 + 2048 )
        {
          a3 = (*(_DWORD *)(v10 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 && (unsigned int)MiGetPfnSlabType(v11) == 9
             ? 2
             : 0;
        }
        else
        {
          a3 = 1;
        }
LABEL_15:
        if ( v12 )
        {
          if ( a4 )
          {
            if ( a4 == 1 )
            {
              v7 = *(_QWORD *)(v12 + 24) & 0xFFFFFFFFFFLL;
            }
            else
            {
              v7 = (*(_QWORD *)(v12 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(v12 + 36) & 0x1FFFFF) << 19);
            }
          }
          else
          {
            v7 = *(_QWORD *)v12 & 0xFFFFFFFFFFLL;
          }
        }
        if ( (unsigned int)++v8 < a5 )
        {
          break;
        }
        if ( a4 || v7 == 0x3FFFFFFFFFLL || v7 < qword_140E34B70 || v7 >= qword_140E34B70 + 2048 )
        {
          return v7;
        }
        v8 = v9;
        v10 = 48 * v7;
        v11 = 48 * v7 - 0x220000000000LL;
        v12 = v11;
      }
      if ( v7 == 0x3FFFFFFFFFLL )
      {
        return v7;
      }
    }
    a3 = 0;
    goto LABEL_15;
  }
  return 0x3FFFFFFFFFLL;
}

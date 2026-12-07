/*
 * XREFs of CarCopyDriverName
 * Callers:
 *     CarGetDriverInfoFromViolationStack
 *     CarLoadImageHandler
 * Callees:
 *     memset_0
 */

void __fastcall CarCopyDriverName(_WORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r9d
  unsigned int v7; // r8d

  if ( a1 )
  {
    memset_0(a1, 0, 0x40uLL);
    if ( a2 && (v4 = *((_QWORD *)a2 + 1)) != 0 )
    {
      v5 = *a2 >> 1;
      if ( v5 >= 0x20 )
      {
        v6 = 31;
      }
      else
      {
        if ( !v5 )
        {
          return;
        }
        v6 = *a2 >> 1;
      }
      v7 = 0;
      do
      {
        a1[v7] = *(_WORD *)(v4 + 2LL * v7);
        v4 = *((_QWORD *)a2 + 1);
        if ( !*(_WORD *)(v4 + 2LL * v7) )
        {
          break;
        }
        ++v7;
      }
      while ( v7 < v6 );
      if ( v5 >= 0x20 )
      {
        a1[30] = 126;
      }
    }
    else
    {
      *(_DWORD *)a1 = 4259918;
    }
  }
}

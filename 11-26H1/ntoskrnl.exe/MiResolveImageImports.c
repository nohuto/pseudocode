/*
 * XREFs of MiResolveImageImports
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiResolveImageReferences
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     MiSetImportTableProtection
 */

__int64 __fastcall MiResolveImageImports(
        __int64 a1,
        const UNICODE_STRING *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _BYTE *a6)
{
  __int64 result; // rax
  int v11; // esi
  unsigned int *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  _QWORD *v15; // rcx
  int i; // r8d
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]

  v18 = 0LL;
  *a6 = 0;
  v17 = 0LL;
  result = MiSetImportTableProtection(a1, (__int64)&v17);
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)v18 )
    {
      *(_DWORD *)(a1 + 104) |= 0x1000u;
      v11 = MiResolveImageReferences(a1, a4, a3, a2, a5);
      if ( *(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 144) )
      {
        if ( (_QWORD)v17 )
        {
          MiSetImageProtection(a1, v17, SHIDWORD(v18), 0x100u);
        }
        else
        {
          v12 = (unsigned int *)*((_QWORD *)&v17 + 1);
          v13 = *(_QWORD *)(a1 + 48);
          if ( *((_QWORD *)&v17 + 1) )
          {
            do
            {
              v14 = *v12;
              if ( !(_DWORD)v14 )
              {
                break;
              }
              v15 = (_QWORD *)(v14 + v13);
              for ( i = 0; *v15; ++i )
              {
                ++v15;
              }
              MiSetImageProtection(a1, v13 + v12[4], 8 * i, 0x100u);
              v12 += 5;
            }
            while ( v12 );
          }
        }
      }
      *(_DWORD *)(a1 + 104) &= ~0x1000u;
      if ( v11 < 0 )
      {
        *a6 = 1;
      }
      return (unsigned int)v11;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}

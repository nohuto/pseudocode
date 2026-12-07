/*
 * XREFs of MiIoSpaceGetBounds
 * Callers:
 *     MiDereferenceIoPages
 *     MiFillSystemPtes
 *     MiLookupIoPageNode
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiReferenceIoPages
 *     MiSetIoPfnNodeCellsActive
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIoSpaceGetBounds(__int64 a1, unsigned __int64 a2)
{
  __int64 **v3; // rcx
  unsigned __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 result; // rax
  unsigned __int64 v7; // rcx

  if ( qword_140E2EFB8
    && a2 >> 18 < 0x400000
    && _bittest64((const signed __int64 *)qword_140E2EFB8, (a2 >> 18) & 0x3FFFFF) )
  {
    *(_QWORD *)a1 = a2 & 0xFFFFFFFFFFFC0000uLL;
    v7 = a2 + 0x40000;
    if ( a2 != ((a2 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL) )
    {
      v7 = (a2 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL;
    }
    result = 1LL;
    *(_QWORD *)(a1 + 8) = v7 - 1;
  }
  else
  {
    v3 = (__int64 **)xmmword_140E36280;
    if ( (_QWORD)xmmword_140E36280 )
    {
      do
      {
        if ( a2 < (unsigned __int64)v3[3] )
        {
          v3 = (__int64 **)*v3;
        }
        else
        {
          if ( a2 <= (unsigned __int64)v3[4] )
          {
            break;
          }
          v3 = (__int64 **)v3[1];
        }
      }
      while ( v3 );
      if ( v3 )
      {
        *(_QWORD *)a1 = v3[3];
        *(_QWORD *)(a1 + 8) = v3[4];
        result = *((unsigned int *)v3 + 10);
        *(_DWORD *)(a1 + 20) = 2;
        goto LABEL_19;
      }
    }
    v4 = a2 + 0x40000;
    if ( a2 != ((a2 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL) )
    {
      v4 = (a2 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL;
    }
    v5 = (_QWORD *)xmmword_140E36280;
    while ( v5 )
    {
      if ( v4 - 1 < v5[3] )
      {
        v5 = (_QWORD *)*v5;
      }
      else
      {
        if ( a2 <= v5[4] )
        {
          break;
        }
        v5 = (_QWORD *)v5[1];
      }
    }
    if ( v5 )
    {
      v4 = v5[3];
    }
    *(_QWORD *)(a1 + 8) = v4 - 1;
    result = 3LL;
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 20) = result;
LABEL_19:
  *(_DWORD *)(a1 + 16) = result;
  return result;
}

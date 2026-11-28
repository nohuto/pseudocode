/*
 * XREFs of ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x1804B54D8
 * Callers:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801E9DFC (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall OperationTileHeader::_InitializeTextOrCountHeaderPart(
        OperationTileHeader *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        int a4,
        bool *a5)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v11; // r14
  SIZE_T v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rbp
  int v15; // esi
  int v16; // r14d

  v6 = a4;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  if ( v8 < a3 )
    return 2147942487LL;
  if ( a3 )
  {
    v11 = a3 + 1;
    v12 = 2 * (a3 + 1);
    if ( !is_mul_ok(a3 + 1, 2uLL) )
      v12 = -1LL;
    v13 = (unsigned __int16 *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v15 = StringCchCopyNW(v13, v11, a2, a3);
      if ( v15 < 0 )
      {
        CZeroInitNew::operator delete(v14);
      }
      else
      {
        v16 = 1;
        if ( !*a5 )
        {
          if ( wcsstr(v14, L"%1!s!") )
          {
            v16 = 2;
            *a5 = 1;
          }
        }
        *((_DWORD *)this + 4 * v6 + 62) = v16;
        CZeroInitNew::operator delete(*((void **)this + 2 * v6 + 32));
        *((_QWORD *)this + 2 * v6 + 32) = v14;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    *((_DWORD *)this + 4 * a4 + 62) = 0;
    CZeroInitNew::operator delete(*((void **)this + 2 * a4 + 32));
    *((_QWORD *)this + 2 * v6 + 32) = 0LL;
    return 1;
  }
  return (unsigned int)v15;
}

/*
 * XREFs of ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x180418270
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ShowSuperHidden @ 0x18020F54C (ShowSuperHidden.c)
 */

__int64 __fastcall CFSTransfer::_HandleReplace(CFSTransfer *this)
{
  unsigned int v2; // edi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // esi
  const WCHAR *v6; // rbp
  PCWSTR *i; // rbx

  v2 = 2555907;
  if ( *((_DWORD *)this + 40) != 4 && !*((_DWORD *)this + 42) )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 32);
    if ( v3 )
    {
      FileAttributesW = GetFileAttributesW(v3);
      if ( FileAttributesW != -1 )
      {
        v2 = -2147024713;
        if ( !*((_BYTE *)this + 232)
          && ((unsigned __int8)FileAttributesW & (unsigned __int8)*((_DWORD *)this + 54) & 6) == 6
          && !(unsigned int)ShowSuperHidden() )
        {
          v5 = 0;
          v6 = (const WCHAR *)((char *)this + 280);
          for ( i = (PCWSTR *)&off_1806A52D8; StrCmpIW(*i, v6); i += 2 )
          {
            if ( (unsigned __int64)++v5 >= 2 )
              return v2;
          }
          return *((unsigned int *)&off_1806A52D8 + 4 * v5 + 2);
        }
      }
    }
  }
  return v2;
}

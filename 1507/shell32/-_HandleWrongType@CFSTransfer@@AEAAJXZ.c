/*
 * XREFs of ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x180418348
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_HandleWrongType(CFSTransfer *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax

  v2 = 2555907;
  v3 = (const WCHAR *)*((_QWORD *)this + 32);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    if ( FileAttributesW != -1 )
    {
      if ( (*((_BYTE *)this + 216) & 0x10) != 0 )
      {
        if ( (FileAttributesW & 0x10) == 0 )
          return (unsigned int)-2144927733;
      }
      else if ( (FileAttributesW & 0x10) != 0 )
      {
        return (unsigned int)-2144927732;
      }
    }
  }
  return v2;
}

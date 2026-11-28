/*
 * XREFs of ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x180354C7C
 * Callers:
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802A7628 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  DWORD v7; // ebx
  WCHAR *v8; // rax
  unsigned __int16 *v9; // rdi
  int v10; // ebp
  DWORD PrivateProfileSectionW; // eax

  *a4 = 0LL;
  v7 = 512;
  do
  {
    v8 = (WCHAR *)LocalAlloc(0x40u, 2LL * v7);
    v9 = v8;
    if ( !v8 )
      break;
    v10 = 0;
    PrivateProfileSectionW = GetPrivateProfileSectionW(a2, v8, v7, a3);
    if ( PrivateProfileSectionW )
    {
      if ( PrivateProfileSectionW == v7 - 2 )
      {
        if ( 2 * v7 > v7 )
        {
          v7 *= 2;
          v10 = 1;
        }
      }
      else
      {
        *a4 = v9;
        v9 = 0LL;
      }
    }
    LocalFree(v9);
  }
  while ( v10 );
  return *a4 != 0LL;
}

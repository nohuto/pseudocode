/*
 * XREFs of CreateDIBPalette
 * Callers:
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     GreCreateHalftonePalette
 */

_WORD *__fastcall CreateDIBPalette(unsigned __int16 *a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int16 v3; // bp
  __int64 v5; // r14
  _WORD *result; // rax
  void *v7; // rdi
  _BYTE *v8; // rdx
  _BYTE *v9; // rcx
  __int64 HalftonePalette; // rbx
  __int64 UserSessionState; // rax

  v2 = 0;
  v3 = a2;
  if ( !(_DWORD)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    HalftonePalette = GreCreateHalftonePalette(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 64LL));
LABEL_12:
    GreSetPaletteOwner(HalftonePalette, 0LL);
    return (_WORD *)HalftonePalette;
  }
  if ( *(_DWORD *)a1 == 12 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = 1LL;
    if ( *((_DWORD *)a1 + 8) )
    {
      v3 = a1[16];
    }
  }
  result = (_WORD *)Win32AllocPoolWithQuotaZInit(4LL * v3 + 8, 1885565781LL);
  v7 = result;
  if ( result )
  {
    result[1] = v3;
    v8 = (char *)a1 + *a1;
    *result = 768;
    if ( v3 )
    {
      v9 = (char *)result + 5;
      do
      {
        ++v2;
        *(v9 - 1) = v8[2];
        *v9 = v8[1];
        v9 += 4;
        *(v9 - 3) = *v8;
        v8 += v5 + 3;
        *(v9 - 2) = 4;
      }
      while ( v2 < (unsigned __int16)result[1] );
    }
    HalftonePalette = GreCreatePalette((__int64)result);
    Win32FreePool(v7);
    goto LABEL_12;
  }
  return result;
}

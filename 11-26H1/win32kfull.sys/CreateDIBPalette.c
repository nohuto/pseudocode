/*
 * XREFs of CreateDIBPalette
 * Callers:
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     GreCreateHalftonePalette
 */

_WORD *__fastcall CreateDIBPalette(unsigned __int16 *a1, int a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int16 v4; // bp
  __int64 v6; // r14
  _WORD *result; // rax
  void *v8; // rdi
  _BYTE *v9; // rdx
  _BYTE *v10; // rcx
  __int64 HalftonePalette; // rbx
  __int64 UserSessionState; // rax

  v3 = 0;
  v4 = a2;
  if ( !a2 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)a1, 0, a3);
    HalftonePalette = GreCreateHalftonePalette(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 64LL));
LABEL_12:
    GreSetPaletteOwner(HalftonePalette, 0LL);
    return (_WORD *)HalftonePalette;
  }
  if ( *(_DWORD *)a1 == 12 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = 1LL;
    if ( *((_DWORD *)a1 + 8) )
    {
      v4 = a1[16];
    }
  }
  result = (_WORD *)Win32AllocPoolWithQuotaZInit(4LL * v4 + 8, 1885565781LL);
  v8 = result;
  if ( result )
  {
    result[1] = v4;
    v9 = (char *)a1 + *a1;
    *result = 768;
    if ( v4 )
    {
      v10 = (char *)result + 5;
      do
      {
        ++v3;
        *(v10 - 1) = v9[2];
        *v10 = v9[1];
        v10 += 4;
        *(v10 - 3) = *v9;
        v9 += v6 + 3;
        *(v10 - 2) = 4;
      }
      while ( v3 < (unsigned __int16)result[1] );
    }
    HalftonePalette = GreCreatePalette((__int64)result);
    Win32FreePool(v8);
    goto LABEL_12;
  }
  return result;
}

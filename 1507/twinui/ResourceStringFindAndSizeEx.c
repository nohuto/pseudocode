/*
 * XREFs of ResourceStringFindAndSizeEx @ 0x18053BF44
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805404C0 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall ResourceStringFindAndSizeEx(
        HMODULE hModule,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 **a4,
        _WORD *a5)
{
  char v6; // di
  HRSRC Resource; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  HGLOBAL v11; // rax
  unsigned __int16 *v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int16 v15; // cx
  unsigned __int16 *v16; // rax

  v6 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  v10 = 0;
  if ( Resource && (v11 = LoadResource(hModule, Resource)) != 0LL )
  {
    v12 = (unsigned __int16 *)LockResource(v11);
    if ( v12 )
    {
      v13 = v6 & 0xF;
      if ( v13 )
      {
        v14 = v13;
        do
        {
          v12 += *v12 + 1;
          --v14;
        }
        while ( v14 );
      }
      if ( a4 )
      {
        v15 = *v12;
        if ( *v12 )
          v16 = v12 + 1;
        else
          v16 = 0LL;
        *a4 = v16;
        *a5 = v15;
      }
      else if ( a5 )
      {
        *a5 = *v12;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return (unsigned int)HRESULTFromLastErrorError(v9);
  }
  return v10;
}

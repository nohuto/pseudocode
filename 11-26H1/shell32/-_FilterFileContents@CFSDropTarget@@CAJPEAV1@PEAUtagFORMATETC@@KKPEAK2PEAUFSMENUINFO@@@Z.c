/*
 * XREFs of ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A3700
 * Callers:
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800DD588 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1800A4344 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800A456C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterFileContents(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int DefaultEffect; // r8d
  unsigned int v13; // [rsp+30h] [rbp-18h]

  if ( (*((_DWORD *)this + 20) & 0x202) == 0x200 )
  {
    v9 = *((_DWORD *)this + 21);
  }
  else
  {
    v8 = 3;
    if ( a2->dwAspect != 3 )
    {
      if ( a2->dwAspect == 4 || *((char *)this + 80) < 0 )
      {
        v8 = 4;
        v9 = 4;
      }
      else
      {
        v9 = 1;
      }
      goto LABEL_6;
    }
    v9 = 1;
  }
  v8 = v9;
LABEL_6:
  v10 = a4 & v8;
  DefaultEffect = 0;
  if ( a6 )
  {
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v10, a4, v9);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v10, DefaultEffect, 7u, 8u, 0xBu, v13, a7);
  return 0LL;
}

/*
 * XREFs of bDeleteFont
 * Callers:
 *     ?FinishStockFontInitInternal@@YAXW4GreRegKey@@H@Z
 *     vCleanupFonts
 * Callees:
 *     <none>
 */

__int64 __fastcall bDeleteFont(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // ebx
  Gre::Base *v5; // rcx
  int v6; // eax
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 10;
  v12 = 1;
  if ( (unsigned int)HmgMarkLazyDelete(a1, a2, (__int64)&v12) )
  {
    v6 = v12;
  }
  else
  {
    v3 = 0;
    v6 = 0;
    v12 = 0;
  }
  if ( !v6 && v3 )
  {
    LOBYTE(v11) = 10;
    LODWORD(v10) = v2;
    v7 = Gre::Base::Globals(v5);
    v8 = HmgRemoveObject((__int64)v7, a1, 0LL, 0LL, v10, v11, 0LL);
    if ( v8 )
    {
      FreeObject((__int64)v7, v8, 10LL);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}

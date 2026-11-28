/*
 * XREFs of ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18001941C
 * Callers:
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 * Callees:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800194B0 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NextID@@YAKXZ @ 0x180019668 (-_NextID@@YAKXZ.c)
 */

unsigned int __fastcall CChangeRouterProxy::RegisterRogue(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        const struct _SHChangeNotifyEntry *a6)
{
  unsigned int result; // eax
  __int64 v11; // rbx
  unsigned int ID; // eax

  result = 0;
  if ( (a3 & 0x8000) != 0 )
  {
    v11 = a5;
    if ( a5 > 0 )
    {
      do
      {
        ID = _NextID();
        result = CChangeRouterProxy::s_SendRogueRegistration(
                   a1,
                   a2,
                   ID,
                   a3,
                   a4,
                   a6->fRecursive,
                   (const struct _ITEMIDLIST_ABSOLUTE *)a6->pidl);
        ++a6;
        --v11;
      }
      while ( v11 );
    }
  }
  return result;
}

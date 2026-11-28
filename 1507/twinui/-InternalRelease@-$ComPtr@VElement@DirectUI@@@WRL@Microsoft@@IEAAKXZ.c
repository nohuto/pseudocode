/*
 * XREFs of ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18044D79C
 * Callers:
 *     ?_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DBFC (-_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 *     ?_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DF2C (-_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DirectUI::Element::Release(v1);
  }
  return result;
}

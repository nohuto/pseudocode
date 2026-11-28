/*
 * XREFs of ?SetRTL@CStartMenuHost@@UEAAXH@Z @ 0x180121470
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 */

void __fastcall CStartMenuHost::SetRTL(CStartMenuHost *this, int a2)
{
  if ( IsStartMenuEnabled() )
    byte_18072D069 = a2 != 0;
}

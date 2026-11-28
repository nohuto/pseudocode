/*
 * XREFs of ?RegisterHWNDForScaling@CStartMenuHost@@UEAAXPEAUHWND__@@@Z @ 0x1801214A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 */

void __fastcall CStartMenuHost::RegisterHWNDForScaling(CStartMenuHost *this, HWND a2)
{
  if ( IsStartMenuEnabled() )
  {
    nNumerator = 0;
    byte_18072D06A = 1;
    qword_18072D080 = a2;
  }
}

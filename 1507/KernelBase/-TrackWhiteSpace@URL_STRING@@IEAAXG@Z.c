/*
 * XREFs of ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x180093FA4
 * Callers:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::TrackWhiteSpace(URL_STRING *this, unsigned __int16 a2)
{
  if ( a2 > 0x20u )
  {
    *((_DWORD *)this + 3) = 0;
  }
  else if ( !*((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
}

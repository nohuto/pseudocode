/*
 * XREFs of ?SetRemarshalingFlags@CColorBrushMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CColorBrushMarshaler::SetRemarshalingFlags(
        DirectComposition::CColorBrushMarshaler *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 4);
  if ( *((float *)this + 18) != 0.0 )
  {
    v1 |= 0x80u;
  }
  if ( *((float *)this + 19) != 0.0 )
  {
    v1 |= 0x100u;
  }
  if ( *((float *)this + 20) != 0.0 )
  {
    v1 |= 0x200u;
  }
  if ( *((float *)this + 21) != 0.0 )
  {
    v1 |= 0x400u;
  }
  *((_DWORD *)this + 4) = v1 | 0x40;
  return 1;
}

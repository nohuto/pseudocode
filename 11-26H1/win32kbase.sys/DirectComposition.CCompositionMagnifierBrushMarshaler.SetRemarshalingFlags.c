/*
 * XREFs of ?SetRemarshalingFlags@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetRemarshalingFlags(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 4);
  if ( *((float *)this + 14) != 1.0 )
  {
    v1 |= 0x40u;
  }
  if ( *((_BYTE *)this + 60) )
  {
    v1 |= 0x80u;
  }
  if ( *((_BYTE *)this + 88) )
  {
    v1 |= 0x100u;
  }
  if ( *((_BYTE *)this + 89) )
  {
    v1 |= 0x200u;
  }
  if ( *((_BYTE *)this + 100) )
  {
    v1 |= 0x800u;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 4) = v1 | 0x400;
  return 1;
}

/*
 * XREFs of ?SetType@COpenMetadataProp@@QEAAXPEBG@Z @ 0x1804AF144
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1804AFFB0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COpenMetadataProp::SetType(COpenMetadataProp *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // r15d
  int v6; // r14d

  if ( !a2 )
    goto LABEL_9;
  v4 = 0;
  v5 = lstrlenW(a2);
  v6 = -2147467259;
  while ( v4 < 0x13 )
  {
    if ( v5 == lstrlenW(*((LPCWSTR *)&c_pttovtt + 2 * (int)v4))
      && !StrCmpNW(a2, *((PCWSTR *)&c_pttovtt + 2 * (int)v4), v5) )
    {
      v6 = 0;
      *((_WORD *)this + 4) = *((_WORD *)&c_pttovtt + 8 * (int)v4 + 4);
      break;
    }
    ++v4;
  }
  if ( v6 < 0 )
LABEL_9:
    *((_WORD *)this + 4) = 31;
}

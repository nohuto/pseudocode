/*
 * XREFs of ?SetIntegerProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetIntegerProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _BYTE *a5)
{
  unsigned int v5; // edx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  v5 = 0;
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 2 )
        {
          return (unsigned int)-1073741811;
        }
        if ( *(_BYTE *)(a1 + 100) == (a4 != 0) )
        {
          return v5;
        }
        *(_DWORD *)(a1 + 16) |= 0x800u;
        *(_BYTE *)(a1 + 100) = a4 != 0;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 89) == (a4 != 0) )
        {
          return v5;
        }
        *(_DWORD *)(a1 + 16) |= 0x200u;
        *(_BYTE *)(a1 + 89) = a4 != 0;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 88) == (a4 != 0) )
      {
        return v5;
      }
      *(_DWORD *)(a1 + 16) |= 0x100u;
      *(_BYTE *)(a1 + 88) = a4 != 0;
    }
    *a5 = 1;
    return v5;
  }
  if ( *(_BYTE *)(a1 + 60) != (a4 != 0) )
  {
    *(_DWORD *)(a1 + 16) |= 0x80u;
    *(_BYTE *)(a1 + 60) = a4 != 0;
    *a5 = 1;
  }
  return v5;
}

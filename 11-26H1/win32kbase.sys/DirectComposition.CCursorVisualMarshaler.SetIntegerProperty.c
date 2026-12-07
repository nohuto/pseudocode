/*
 * XREFs of ?SetIntegerProperty@CCursorVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntegerProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 */

__int64 __fastcall DirectComposition::CCursorVisualMarshaler::SetIntegerProperty(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        _BYTE *a5)
{
  unsigned int v5; // r10d

  v5 = 0;
  switch ( a3 )
  {
    case '5':
      if ( *(_BYTE *)(a1 + 360) == ((_DWORD)a4 != 0) )
      {
        return v5;
      }
      *(_DWORD *)(a1 + 336) |= 4u;
      *(_BYTE *)(a1 + 360) = (_DWORD)a4 != 0;
      goto LABEL_11;
    case '6':
      if ( *(_BYTE *)(a1 + 361) == ((_DWORD)a4 != 0) )
      {
        return v5;
      }
      *(_DWORD *)(a1 + 336) |= 8u;
      *(_BYTE *)(a1 + 361) = (_DWORD)a4 != 0;
      goto LABEL_11;
    case '7':
      if ( *(_QWORD *)(a1 + 368) == a4 )
      {
        return v5;
      }
      *(_DWORD *)(a1 + 336) |= 0x10u;
      *(_QWORD *)(a1 + 368) = a4;
LABEL_11:
      *a5 = 1;
      return v5;
  }
  return (unsigned int)DirectComposition::CVisualMarshaler::SetIntegerProperty(a1, a2, a3, a4, a5);
}

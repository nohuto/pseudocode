/*
 * XREFs of ?GetDependentPropertyValue@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAK@Z @ 0x180092628
 * Callers:
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::GetDependentPropertyValue(
        _QWORD *a1,
        unsigned int a2,
        _DWORD *a3)
{
  __int64 *v3; // rax
  unsigned __int8 *v4; // rdx
  __int64 v5; // r9
  __int64 result; // rax

  if ( (unsigned __int64)a2 >= a1[3] )
    ATL::AtlThrowImpl(-2147024809);
  v3 = (__int64 *)(a1[2] + 48LL * a2);
  v4 = (unsigned __int8 *)v3[4];
  v5 = *v3;
  if ( !v4 )
    ATL::AtlThrowImpl(-2147024809);
  if ( (*(_BYTE *)(v5 + 8) & 7) != 0 )
    ATL::AtlThrowImpl(-2147024809);
  switch ( *(_DWORD *)(v5 + 16) )
  {
    case 4:
      if ( !(*a1 + a1[1] - (_QWORD)v4) )
        ATL::AtlThrowImpl(262403);
      result = *v4;
      break;
    case 6:
      if ( *a1 + a1[1] - (_QWORD)v4 < 2uLL )
        ATL::AtlThrowImpl(262403);
      result = *(unsigned __int16 *)v4;
      break;
    case 8:
      if ( *a1 + a1[1] - (_QWORD)v4 < 4uLL )
        ATL::AtlThrowImpl(262403);
      result = *(unsigned int *)v4;
      break;
    default:
      ATL::AtlThrowImpl(-2147024809);
  }
  *a3 = result;
  return result;
}

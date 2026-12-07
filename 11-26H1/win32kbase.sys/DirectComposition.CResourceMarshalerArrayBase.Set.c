/*
 * XREFs of ?Set@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 * Callers:
 *     ?Set@?$CResourceMarshalerArray@$0BGN@$0BGO@$0A@$09@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0BMB@$0BMC@$0A@$0BA@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0BMJ@$0BMK@$0A@$0DC@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0BOI@$0BOJ@$0A@$0BE@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CCD@$0CCE@$0A@$0FB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CCO@$0CCP@$0A@$0JK@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CII@$0CIJ@$0A@$0HL@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CIK@$0CIL@$0A@$0HE@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CND@$0CNE@$0A@$0JC@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CNF@$0CNG@$0A@$0JB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0EC@$0EA@$0A@$0DB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0EE@$0EB@$0A@$0DB@$0FG@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0EH@$0EG@$0A@$0JI@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0NE@$0NB@$0A@$0FM@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0NG@$0NC@$0A@$0BP@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0OB@$0NO@$0A@$0FP@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0OI@$0NP@$0A@$0GA@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 */

void __fastcall DirectComposition::CResourceMarshalerArrayBase::Set(
        DirectComposition::CResourceMarshalerArrayBase *this,
        RTL_GENERIC_TABLE *a2,
        struct DirectComposition::CResourceMarshaler **a3,
        unsigned __int64 a4)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a4; ++i )
  {
    DirectComposition::CResourceMarshaler::AddRef(a3[i]);
  }
  DirectComposition::CResourceMarshalerArrayBase::Clear(this, a2, 1);
  DirectComposition::CMarshaledArrayBase::Clear((char **)this, 1);
  *((_QWORD *)this + 1) = a4;
  *(_QWORD *)this = a3;
}

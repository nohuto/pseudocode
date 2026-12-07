/*
 * XREFs of ??1LFONTOBJ@@QEAA@XZ
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     NtGdiQueryFontAssocInfo
 * Callees:
 *     <none>
 */

void __fastcall LFONTOBJ::~LFONTOBJ(LFONTOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *((_QWORD *)this + 1) )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v2, *((_QWORD *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
}

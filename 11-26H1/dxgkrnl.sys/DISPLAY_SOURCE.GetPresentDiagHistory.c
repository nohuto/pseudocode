/*
 * XREFs of ?GetPresentDiagHistory@DISPLAY_SOURCE@@QEAAXPEAUPRESENTHISTORYDIAGNOSTICINFO@@I@Z
 * Callers:
 *     ?Initialize@VIDPNSOURCEINFO@@QEAAJPEAVDXGADAPTER@@I@Z
 *     ?LogActivePathPresentHistoryCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DISPLAY_SOURCE::GetPresentDiagHistory(DISPLAY_SOURCE *this, struct PRESENTHISTORYDIAGNOSTICINFO *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DISPLAY_SOURCE *)((char *)this + 3808), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  *(_OWORD *)a2 = *((_OWORD *)this + 241);
  *((_OWORD *)a2 + 1) = *((_OWORD *)this + 242);
  *((_OWORD *)a2 + 2) = *((_OWORD *)this + 243);
  *((_OWORD *)a2 + 3) = *((_OWORD *)this + 244);
  *((_OWORD *)a2 + 4) = *((_OWORD *)this + 245);
  *((_OWORD *)a2 + 5) = *((_OWORD *)this + 246);
  *((_OWORD *)a2 + 6) = *((_OWORD *)this + 247);
  *((_OWORD *)a2 + 7) = *((_OWORD *)this + 248);
  *((_OWORD *)a2 + 8) = *((_OWORD *)this + 249);
  *((_OWORD *)a2 + 9) = *((_OWORD *)this + 250);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}

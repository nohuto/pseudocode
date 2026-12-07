/*
 * XREFs of ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 * Callers:
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 * Callees:
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vDestroyFont(struct _FONTOBJ **this, __int64 a2)
{
  int v3; // ebx
  SIZE sizLogResPpi; // rdi
  __int64 **pvProducer; // [rsp+30h] [rbp+8h] BYREF
  SIZE v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  sizLogResPpi = (*this)[1].sizLogResPpi;
  pvProducer = (__int64 **)(*this)[1].pvProducer;
  v6 = sizLogResPpi;
  PFEOBJ::vFreepfdg(&pvProducer, a2);
  if ( v3 )
  {
    if ( *(_QWORD *)(*(_QWORD *)&sizLogResPpi + 3024LL) )
    {
      PDEVOBJ::DestroyFont((PDEVOBJ *)&v6, *this);
    }
  }
}

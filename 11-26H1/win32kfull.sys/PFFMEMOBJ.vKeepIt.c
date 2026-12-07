/*
 * XREFs of ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     <none>
 */

void __fastcall PFFMEMOBJ::vKeepIt(PFFMEMOBJ *this)
{
  __int64 v1; // rcx

  *((_WORD *)this + 8) |= 2u;
  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    PopThreadGuardedObject(v1 + 168);
  }
}

/*
 * XREFs of ?InsertBucketHead@PFT@@QEAAXKPEAVPFF@@@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     <none>
 */

void __fastcall PFT::InsertBucketHead(PFT *this, unsigned int a2, struct PFF *a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax

  v3 = a2;
  v4 = *((_QWORD *)this + a2 + 5);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 16);
    *((_QWORD *)a3 + 2) = v5;
    *((_QWORD *)a3 + 1) = v4;
    *(_QWORD *)(v4 + 16) = a3;
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = a3;
    }
  }
  *((_QWORD *)this + v3 + 5) = a3;
}

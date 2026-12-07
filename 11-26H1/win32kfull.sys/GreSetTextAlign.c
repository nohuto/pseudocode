/*
 * XREFs of GreSetTextAlign
 * Callers:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     _ServerFixupMenuDC
 *     CreateCompatiblePublicDC
 *     DrawFrameControl
 *     DrawTextExWorker
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall GreSetTextAlign(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD v7[15]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v4 = *(_QWORD *)(v7[0] + 976LL);
    v3 = *(_DWORD *)(v4 + 276);
    *(_DWORD *)(v4 + 276) = a2;
    v5 = *(_QWORD *)(v7[0] + 976LL);
    if ( (*(_DWORD *)(v5 + 108) & 1) != 0 && (a2 & 6) != 6 )
    {
      LOBYTE(a2) = a2 ^ 2;
    }
    *(_DWORD *)(v5 + 272) = a2 & 0x1F;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return v3;
}

/*
 * XREFs of GreSetTextCharacterExtra
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     xxxDrawMenuItem
 *     xxxDrawState
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall GreSetTextCharacterExtra(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  _QWORD v6[15]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0x80000000;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( v6[0] )
  {
    v5 = *(_QWORD *)(v6[0] + 976LL);
    v3 = *(_DWORD *)(v5 + 280);
    *(_DWORD *)(v5 + 280) = a2;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return v3;
}

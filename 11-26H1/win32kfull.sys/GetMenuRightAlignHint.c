/*
 * XREFs of ?GetMenuRightAlignHint@@YA_NXZ
 * Callers:
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     GetUserHandedness
 */

bool __fastcall GetMenuRightAlignHint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (((unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) - 11) & 0xFFFFFFFD) != 0 )
  {
    return (unsigned int)RIMIsDefaultUILanguageRTL() != 0;
  }
  else
  {
    return (unsigned int)GetUserHandedness() == 1;
  }
}

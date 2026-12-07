/*
 * XREFs of ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     DxgkEngBltViaGDI
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

OPTAPIDCOBJ *__fastcall OPTAPIDCOBJ::OPTAPIDCOBJ(OPTAPIDCOBJ *this, HDC a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  OPTAPIDCOBJ *result; // rax

  DCOBJ::DCOBJ(this, a3);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>((_OWORD *)this + 4);
  *((_QWORD *)this + 12) = a2;
  result = this;
  *((_WORD *)this + 52) = 1;
  return result;
}

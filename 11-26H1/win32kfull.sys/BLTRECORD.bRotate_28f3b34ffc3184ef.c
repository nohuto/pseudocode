/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 */

__int64 __fastcall BLTRECORD::bRotate(
        struct _POINTFIX *this,
        struct Gre::Base::SESSION_GLOBALS **a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        unsigned int a4,
        char a5)
{
  DC **v5; // rbx
  DC *v10[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+70h] [rbp-38h] BYREF
  char v12; // [rsp+90h] [rbp-18h]
  __int64 v13; // [rsp+98h] [rbp-10h]

  v5 = a2;
  DCOBJ::DCOBJ((DCOBJ *)v10, a2[2]);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v11);
  v10[0] = *v5;
  v12 = 0;
  v13 = 0LL;
  LODWORD(v5) = BLTRECORD::bRotate(this, v10, a3, a4, a5);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  return (unsigned int)v5;
}

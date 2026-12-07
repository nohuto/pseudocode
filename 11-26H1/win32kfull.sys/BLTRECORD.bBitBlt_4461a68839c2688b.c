/*
 * XREFs of ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KJJ@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 */

__int64 __fastcall BLTRECORD::bBitBlt(BLTRECORD *this, struct XDCOBJ *a2, struct BLTRECORD::PROXYDCOBJ *a3, char a4)
{
  DC **v7; // rbx
  DC *v9; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  __int128 v13; // [rsp+40h] [rbp-58h] BYREF
  __int128 v14; // [rsp+60h] [rbp-38h] BYREF
  char v15; // [rsp+80h] [rbp-18h]
  __int64 v16; // [rsp+88h] [rbp-10h]

  v11 = *((_QWORD *)a2 + 2);
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v7 = (DC **)a2;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v13);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v14);
  v9 = *v7;
  v15 = 0;
  v16 = 0LL;
  LODWORD(v7) = BLTRECORD::bBitBlt(this, &v9, a3, a4);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v9);
  return (unsigned int)v7;
}

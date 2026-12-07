/*
 * XREFs of HmgCheckDCForPrivateReferences
 * Callers:
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     __security_check_cookie
 *     HmgIsObjectOwnedByW32Pid
 */

__int64 __fastcall HmgCheckDCForPrivateReferences(DC *this, int a2)
{
  struct REGION *v4; // rax
  struct HPATH__ *v6; // rdx
  _BYTE v7[8]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-41h]
  int v9; // [rsp+A0h] [rbp+37h] BYREF
  __int64 v10; // [rsp+A4h] [rbp+3Bh]

  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 17), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 18), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 19), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 11), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 141), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 148), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 20), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 147), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 21), a2) )
  {
    return 1LL;
  }
  v4 = DC::prgnRao(this);
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v4, a2)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 62), a2)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 265), a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(*((_QWORD **)this + 12), a2) )
  {
    v9 = 47405468;
    v10 = 1LL;
    RtlLogUnexpectedCodepath((__int64)&v9);
    return 1LL;
  }
  v6 = (struct HPATH__ *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v7, v6);
    if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v8, a2) )
    {
      v9 = 49402819;
      v10 = 0x100000001LL;
      RtlLogUnexpectedCodepath((__int64)&v9);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v7);
      return 1LL;
    }
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v7);
  }
  return 0LL;
}

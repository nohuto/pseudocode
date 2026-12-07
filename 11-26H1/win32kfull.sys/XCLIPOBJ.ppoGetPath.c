/*
 * XREFs of ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 * Callers:
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     CLIPOBJ_ppoGetPath
 *     VerifierCLIPOBJ_ppoGetPath
 * Callees:
 *     ?bDiagonalizePath@RTP_PATHMEMOBJ@@QEAAHPEAVEPATHOBJ@@@Z
 *     ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 *     __security_check_cookie
 */

struct _PATHOBJ *__fastcall XCLIPOBJ::ppoGetPath(XCLIPOBJ *this)
{
  EPATHOBJ *v2; // rbx
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  void *v6; // [rsp+20h] [rbp-E0h] BYREF
  char v7; // [rsp+28h] [rbp-D8h]
  _OWORD v8[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v10; // [rsp+B8h] [rbp-48h]

  v2 = (EPATHOBJ *)Win32AllocPool(80LL, 1869639751LL);
  if ( v2 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v8);
    if ( *((_QWORD *)&v8[0] + 1) )
    {
      PATHMEMOBJ::PATHMEMOBJ((__int64)v9);
      v6 = &unk_140374F60;
      v7 = 1;
      if ( v10
        && (unsigned int)RGNOBJ::bCreate((__int64)this + 56, (__int64)v9, (__int64)&v6)
        && (unsigned int)RTP_PATHMEMOBJ::bDiagonalizePath((RTP_PATHMEMOBJ *)v9, (struct EPATHOBJ *)v8) )
      {
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v9);
        *(_OWORD *)v2 = v8[0];
        *((_OWORD *)v2 + 1) = v8[1];
        *((_OWORD *)v2 + 2) = v8[2];
        *((_OWORD *)v2 + 3) = v8[3];
        *((_OWORD *)v2 + 4) = v8[4];
        v4 = Gre::Base::Globals(v3);
        EPATHOBJ::vLock(v2, v4, **((struct HPATH__ ***)&v8[0] + 1));
        *(_QWORD *)v2 = *(_QWORD *)&v8[0];
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v8);
        return (struct _PATHOBJ *)v2;
      }
      Win32FreePool(v2);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v9);
    }
    else
    {
      Win32FreePool(v2);
    }
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v8);
  }
  return 0LL;
}

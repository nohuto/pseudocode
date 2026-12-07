/*
 * XREFs of NtGdiPATHOBJ_vGetBounds
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiPATHOBJ_vGetBounds(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  PATHOBJ *v5; // rax
  _BYTE v7[32]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v8; // [rsp+50h] [rbp-68h]
  _RECTFX prectfx; // [rsp+90h] [rbp-28h] BYREF

  prectfx = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, CurrentThread);
  if ( v8 )
  {
    v5 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v8, a1);
    if ( v5 )
    {
      PATHOBJ_vGetBounds(v5, &prectfx);
      GreProbeAndWriteToUntrustedVa(a2, 16LL, (__int64)&prectfx, 16LL, 1LL);
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 0LL;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 3221225485LL;
  }
}

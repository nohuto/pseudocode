/*
 * XREFs of NtGdiXFORMOBJ_iGetXform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     XFORMOBJ_iGetXform
 */

__int64 __fastcall NtGdiXFORMOBJ_iGetXform(__int64 a1, __int64 a2)
{
  ULONG Xform; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  XFORMOBJ *v6; // rax
  _BYTE v8[32]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v9; // [rsp+50h] [rbp-68h]
  __int128 v10; // [rsp+90h] [rbp-28h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-18h]

  Xform = -1;
  v10 = 0LL;
  v11 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  if ( v9 )
  {
    v6 = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>(v9, a1);
    if ( v6 )
    {
      Xform = XFORMOBJ_iGetXform(v6, (XFORML *)((unsigned __int64)&v10 & -(__int64)(a2 != 0)));
      if ( Xform != -1 )
      {
        if ( a2 )
        {
          GreProbeAndWriteToUntrustedVa(a2, 24LL, (__int64)&v10, 24LL, 1LL);
        }
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return Xform;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return 0xFFFFFFFFLL;
  }
}

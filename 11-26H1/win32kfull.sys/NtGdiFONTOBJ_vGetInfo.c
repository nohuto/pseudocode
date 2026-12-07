/*
 * XREFs of NtGdiFONTOBJ_vGetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     FONTOBJ_vGetInfo
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiFONTOBJ_vGetInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  FONTOBJ *v7; // r14
  FONTINFO *v8; // rax
  FONTINFO *v9; // rdi
  _BYTE v11[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+50h] [rbp-48h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  if ( v12 )
  {
    v7 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>(v12, a1);
    if ( v7 && a2 && a3 && a2 <= 0x2710000 )
    {
      v8 = (FONTINFO *)PALLOCNOZ(a2, 1886221639LL);
      v9 = v8;
      if ( v8 )
      {
        memset(v8, 0, a2);
        FONTOBJ_vGetInfo(v7, a2, v8);
        bSafeCopyBits(a3, (__int64)v9, a2);
        Win32FreePool(v9);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 3221225485LL;
  }
}

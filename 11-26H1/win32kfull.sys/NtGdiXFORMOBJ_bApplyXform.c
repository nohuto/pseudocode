/*
 * XREFs of NtGdiXFORMOBJ_bApplyXform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?bSafeReadBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     PALLOCNOZ
 *     XFORMOBJ_bApplyXform
 */

__int64 __fastcall NtGdiXFORMOBJ_bApplyXform(__int64 a1, ULONG a2, ULONG a3, __int64 a4, void *a5)
{
  unsigned int v5; // ebx
  int v9; // r14d
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v11; // r15d
  char *p_pvIn; // rsi
  char *pvOut; // rdi
  __int64 v15; // rax
  XFORMOBJ *pxo; // [rsp+38h] [rbp-F0h]
  _BYTE v18[32]; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-C8h]
  char pvIn; // [rsp+A0h] [rbp-88h] BYREF
  char v21; // [rsp+C0h] [rbp-68h] BYREF

  v5 = 0;
  v9 = 0;
  if ( a3 <= 0x4E2000 )
  {
    CurrentThread = GreGetCurrentThread();
    UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v18, CurrentThread);
    if ( !v19 )
    {
LABEL_15:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v18);
      return v5;
    }
    pxo = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>(v19, a1);
    if ( !pxo || !a4 || !a5 || !a3 )
    {
LABEL_14:
      v5 = v9;
      goto LABEL_15;
    }
    v11 = 8 * a3;
    if ( a3 > 4 )
    {
      p_pvIn = (char *)PALLOCNOZ(v11, 1886221639LL);
      v15 = PALLOCNOZ(v11, 1886221639LL);
      pvOut = (char *)v15;
      if ( !p_pvIn )
      {
        goto LABEL_22;
      }
      if ( !v15 )
      {
LABEL_21:
        Win32FreePool(p_pvIn);
LABEL_22:
        if ( pvOut )
        {
          Win32FreePool(pvOut);
        }
        goto LABEL_14;
      }
    }
    else
    {
      p_pvIn = &pvIn;
      pvOut = &v21;
    }
    if ( (unsigned int)bSafeReadBits((__int64)p_pvIn, a4, v11)
      && XFORMOBJ_bApplyXform(pxo, a2, a3, p_pvIn, pvOut)
      && (unsigned int)bSafeCopyBits((__int64)a5, (__int64)pvOut, v11) )
    {
      v9 = 1;
    }
    if ( a3 <= 4 )
    {
      goto LABEL_14;
    }
    if ( !p_pvIn )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  return 0LL;
}

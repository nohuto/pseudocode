/*
 * XREFs of GreCleanDCAndSetOwnerEx
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 */

_BOOL8 __fastcall GreCleanDCAndSetOwnerEx(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  __int64 v8; // r8
  BOOL v9; // ebx
  DC *v11[14]; // [rsp+30h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, (HDC)a1);
  v9 = 0;
  if ( v11[0] && (unsigned int)XDCOBJ::bCleanDC(v11, 0, v8) )
  {
    v9 = GrepSetDCOwnerEx(v11[2], a1, a2, a3, a4) != 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v9;
}

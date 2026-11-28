/*
 * XREFs of ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1800CFFCC
 * Callers:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1800D11F4 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

CString *__fastcall CString::operator=(CString *a1, char **a2)
{
  int pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CString::Copy(a1, *a2) < 0 )
  {
    pExceptionObject = -2147024882;
    throw (long *)&pExceptionObject;
  }
  return a1;
}

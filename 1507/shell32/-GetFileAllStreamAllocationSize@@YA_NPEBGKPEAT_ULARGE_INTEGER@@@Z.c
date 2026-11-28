/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024EBEC
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18031B618 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18032899C (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18038C37C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF150 (-_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEBGAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x18024E778 (--$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEBGAE.c)
 */

char __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, int a2, union _ULARGE_INTEGER *a3)
{
  char v3; // bl
  _QWORD v6[3]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+38h] [rbp-18h] BYREF
  ULONGLONG v8; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF

  v9 = a2;
  v3 = 0;
  v6[0] = &v8;
  a3->QuadPart = 0LL;
  v6[1] = &v9;
  v8 = 0LL;
  v6[2] = &v7;
  v7 = 0;
  if ( (int)Windows::FileHelpers::ForEachStreamInfo<_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_>(a1, (__int64)v6) >= 0
    && v7 >= 0 )
  {
    v3 = 1;
    a3->QuadPart = v8;
  }
  return v3;
}

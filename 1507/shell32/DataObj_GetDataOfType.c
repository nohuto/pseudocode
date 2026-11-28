/*
 * XREFs of DataObj_GetDataOfType @ 0x1804ED7BC
 * Callers:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LPVOID __fastcall DataObj_GetDataOfType(__int64 a1, __int16 a2, STGMEDIUM *a3)
{
  LPVOID v3; // rsi
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]
  int v10; // [rsp+38h] [rbp-10h]

  v6 = a2;
  v3 = 0LL;
  v7 = 0LL;
  v9 = -1;
  v8 = 1;
  v10 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v6, a3) )
  {
    v3 = GlobalLock(a3->hBitmap);
    if ( !v3 )
      ReleaseStgMedium(a3);
  }
  return v3;
}

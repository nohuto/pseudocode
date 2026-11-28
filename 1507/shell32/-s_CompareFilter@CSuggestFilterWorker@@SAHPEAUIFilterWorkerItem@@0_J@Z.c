/*
 * XREFs of ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x18030C780
 * Callers:
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B7D0 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSuggestFilterWorker::s_CompareFilter(void *p1, void *p2, LPARAM lParam)
{
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)p1 + 72LL))(
         p1,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &lpString1) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)p2 + 72LL))(
             p2,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &lpString2) >= 0 )
        {
          v4 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) - 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}

/*
 * XREFs of ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x180461C70
 * Callers:
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046051C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::s_CompareFilter(__int64 *p1, __int64 *p2, LPARAM lParam)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  v3 = *p1;
  v5 = 0;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v3 + 72))(
         p1,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) >= 0 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &lpString1) >= 0 )
    {
      v6 = *p2;
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v6 + 72))(
             p2,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v9) >= 0 )
      {
        lpString2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &lpString2) >= 0 )
        {
          v5 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) - 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}

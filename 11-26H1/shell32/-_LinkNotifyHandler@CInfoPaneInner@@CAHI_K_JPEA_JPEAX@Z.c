/*
 * XREFs of ?_LinkNotifyHandler@CInfoPaneInner@@CAHI_K_JPEA_JPEAX@Z @ 0x1803A8AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoPaneInner::_LinkNotifyHandler(int a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  __int64 result; // rax
  IUnknown *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  result = 0LL;
  if ( a1 == 78 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    v6 = (IUnknown *)a5[27];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
             &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    return 1LL;
  }
  return result;
}

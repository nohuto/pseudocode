/*
 * XREFs of ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18014BFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::MessageSFVCB(CBaseShellFolderViewCB *this, int a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // edi
  IUnknown *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v8 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)this + 32LL))(this);
  if ( v8 >= 0 )
    return (unsigned int)v8;
  switch ( a2 )
  {
    case '.':
      *((_QWORD *)this + 8) = a4;
      return 0;
    case '1':
      *a3 = *((_QWORD *)this + 9);
      *a4 = *((_DWORD *)this + 20);
      return 0;
    case '^':
      if ( a4 )
      {
        v10 = (IUnknown *)*((_QWORD *)this + 6);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(v10, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                 ppvOut,
                 &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                 &v11) >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 24LL))(v11, a4);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      break;
  }
  return (unsigned int)v8;
}

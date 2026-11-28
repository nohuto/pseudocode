/*
 * XREFs of ?RemoveAll@CExplorerBrowser@@UEAAJXZ @ 0x1803262B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::RemoveAll(CExplorerBrowser *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 73);
  if ( v2 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  }
  else
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
    v3 = -2147467259;
    if ( v4 )
    {
      v6 = 0LL;
      v3 = (**v4)(v4, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &v6);
      if ( v3 >= 0 )
      {
        v7 = 0;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 80LL))(v6, 0LL, &v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}

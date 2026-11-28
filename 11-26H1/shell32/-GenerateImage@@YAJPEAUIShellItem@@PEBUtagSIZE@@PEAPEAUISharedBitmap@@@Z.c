/*
 * XREFs of ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1803823BC
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GenerateImage(struct IShellItem *a1, const struct tagSIZE *a2, struct ISharedBitmap **a3)
{
  int v5; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v8 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ISharedBitmap **))(*(_QWORD *)v8 + 32LL))(
             v8,
             *a2,
             24LL,
             a3);
      if ( v5 < 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ISharedBitmap **))(*(_QWORD *)v8 + 32LL))(
               v8,
               *a2,
               4LL,
               a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}

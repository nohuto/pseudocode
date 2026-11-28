/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18009B9E0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180389150 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v7; // rbx
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = this + 13;
  v5 = a2;
  *a4 = 0LL;
  v7 = 0LL;
  v15 = 0LL;
  AcquireSRWLockShared(this + 13);
  if ( (PVOID)v5 >= this[3].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x458,
      (int)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return 2147650721LL;
  }
  else
  {
    v10 = *((_QWORD *)this[2].Ptr + v5);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v7 = v10;
      v15 = v10;
    }
    if ( v4 )
      ReleaseSRWLockShared(v4);
    v11 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v7)(v7, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (int)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v12;
    }
  }
}

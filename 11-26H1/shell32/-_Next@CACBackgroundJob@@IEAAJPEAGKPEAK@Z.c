/*
 * XREFs of ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x18002B450
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801FAD38 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACBackgroundJob::_Next(CACBackgroundJob *this, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  __int64 v6; // rcx
  HRESULT v8; // ebx
  size_t *v9; // r8
  size_t v11; // [rsp+20h] [rbp-48h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF

  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v6 + 56LL))(
                           v6,
                           a2,
                           2084LL);
  }
  else
  {
    pszSrc = 0LL;
    v13 = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, STRSAFE_PCNZWCH *, int *))(**((_QWORD **)this + 1) + 24LL))(
           *((_QWORD *)this + 1),
           1LL,
           &pszSrc,
           &v13);
    if ( !v8 )
    {
      v8 = StringCopyWorkerW(a2, 0x824uLL, v9, pszSrc, v11);
      if ( v8 < 0 )
        *a2 = 0;
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree((LPVOID)pszSrc);
    }
  }
  return (unsigned int)v8;
}

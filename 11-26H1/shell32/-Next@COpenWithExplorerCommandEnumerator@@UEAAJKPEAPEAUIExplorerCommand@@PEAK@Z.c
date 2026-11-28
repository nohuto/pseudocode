/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1801A7AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801A7C14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 v5; // r15
  bool v8; // zf
  unsigned int v9; // eax
  unsigned int v10; // ecx
  _DWORD *v12; // rbp
  __int64 v13; // rdi
  struct IExplorerCommand *v14; // rcx
  int v15; // ecx
  int v16; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  *a3 = 0LL;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 16));
  if ( *((_BYTE *)this + 14) )
  {
    v8 = *((_BYTE *)this + 15) == 0;
    v16 = 0;
    if ( v8 )
      v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))this + 5))(
             *((_QWORD *)this + 5),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3);
    else
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IExplorerCommand **, int *))(**((_QWORD **)this + 4) + 24LL))(
             *((_QWORD *)this + 4),
             1LL,
             a3,
             &v16);
    *((_BYTE *)this + 15) = 1;
    v10 = v9;
    if ( a4 )
      *a4 = v9 == 0;
  }
  else
  {
    memset_0(a3, 0, 8 * v5);
    v12 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v12 )
      LODWORD(v12) = *v12;
    v13 = 0LL;
    while ( 1 )
    {
      v15 = *((_DWORD *)this + 4);
      if ( v15 >= (int)v12 || (unsigned int)v13 >= (unsigned int)v5 )
        break;
      *((_DWORD *)this + 4) = v15 + 1;
      v14 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL) + 8LL * v15);
      a3[v13] = v14;
      v13 = (unsigned int)(v13 + 1);
      ((void (__fastcall *)(struct IExplorerCommand *))v14->lpVtbl->AddRef)(v14);
    }
    if ( a4 )
      *a4 = v13;
    return (_DWORD)v13 != (_DWORD)v5;
  }
  return v10;
}

/*
 * XREFs of ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1801757B8
 * Callers:
 *     ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801D0930 (-GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180412380 (-Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180175928 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4,
        struct IExplorerCommand **a5)
{
  int v9; // edi
  IUnknown *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rbx
  __int64 v13; // rax
  struct IExplorerCommand *v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = -2147467259;
  v10 = 0LL;
  punk = 0LL;
  v11 = 1LL;
  v17 = 1;
  v12 = (const unsigned __int16 *)*((_QWORD *)this + 11);
  do
  {
    if ( v9 == -2147483638 || !*v12 )
      break;
    if ( v10 )
      ((void (__fastcall *)(IUnknown *, __int64, _QWORD))v10->lpVtbl->Release)(v10, v11, 0LL);
    punk = 0LL;
    if ( (int)GetCanonicalCommand(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this + 1));
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))punk->lpVtbl[2].AddRef)(
             punk,
             a2,
             a3,
             &v17);
      IUnknown_SetSite(punk, 0LL);
    }
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v12 += v13 + 1;
    v11 = v17;
    v10 = punk;
  }
  while ( (v17 & 3) != 0 );
  if ( v9 >= 0 )
  {
    if ( (v11 & 3) != 0 )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( a5 )
      {
        v14 = (struct IExplorerCommand *)v10;
        v10 = 0LL;
        punk = 0LL;
        *a5 = v14;
      }
      if ( a4 )
        *a4 = v11;
    }
  }
  if ( v10 )
    ((void (__fastcall *)(IUnknown *, __int64, _QWORD))v10->lpVtbl->Release)(v10, v11, 0LL);
  return (unsigned int)v9;
}

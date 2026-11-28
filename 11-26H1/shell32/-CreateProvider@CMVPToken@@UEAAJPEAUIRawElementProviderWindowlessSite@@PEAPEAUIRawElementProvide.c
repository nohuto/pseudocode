/*
 * XREFs of ?CreateProvider@CMVPToken@@UEAAJPEAUIRawElementProviderWindowlessSite@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1804399A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CMVPToken::CreateProvider(
        CMVPToken *this,
        struct IRawElementProviderWindowlessSite *a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v5; // rbx

  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IRawElementProviderWindowlessSite *))a2->lpVtbl->AddRef)(a2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return QISearch((char *)this - 32, &stru_180623EA0, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)a3);
}

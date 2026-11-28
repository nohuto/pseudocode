/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18049D970
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x18049A950 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18049AFE0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18049C810 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C1B0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSharePointView::_SyncDocEvents(CSharePointView *this, const struct _GUID *a2)
{
  BOOL v2; // edi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = (int)a2;
  if ( (*((_DWORD *)this + 462) != 0) != ((_DWORD)a2 != 0) )
  {
    punkTarget = 0LL;
    if ( (int)CSharePointView::_GetDocument(this, a2, (void **)&punkTarget) >= 0 )
    {
      ConnectToConnectionPoint((IUnknown *)this + 1, &DIID_HTMLDocumentEvents, v2, punkTarget, (DWORD *)this + 463, 0LL);
      v5 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v5) >= 0 )
      {
        if ( v5 )
        {
          ConnectToConnectionPoint((IUnknown *)this + 1, &DIID_HTMLWindowEvents, v2, v5, (DWORD *)this + 464, 0LL);
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        }
      }
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    *((_DWORD *)this + 462) = v2;
  }
}

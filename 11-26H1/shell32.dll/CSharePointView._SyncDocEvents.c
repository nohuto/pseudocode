/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AEAAXH@Z
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

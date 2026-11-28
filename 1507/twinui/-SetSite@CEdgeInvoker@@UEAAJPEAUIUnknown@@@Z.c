/*
 * XREFs of ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18000A250
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x180007EA0 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18024D750 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

__int64 __fastcall CEdgeInvoker::SetSite(CEdgeInvoker *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  char v5; // al
  bool v6; // bl
  void (__fastcall *v7)(CTaskbarInvoker *); // rbx

  v2 = (_QWORD *)((char *)this + 8);
  v5 = 1;
  v6 = !*((_QWORD *)this + 1) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
      CEdgeInvoker::_KillHoverTimer(this);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)this + 48LL);
      if ( v7 == CTaskbarInvoker::v_Initialize )
        CTaskbarInvoker::v_Initialize(this);
      else
        v7(this);
    }
  }
  return 0LL;
}

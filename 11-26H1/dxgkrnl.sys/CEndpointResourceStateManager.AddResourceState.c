/*
 * XREFs of ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 *     ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CEndpointResourceStateManager::AddResourceState(
        CEndpointResourceStateManager *this,
        struct CFlipResourceState *a2,
        struct _LIST_ENTRY *a3)
{
  _LIST_ENTRY *v3; // r9
  _LIST_ENTRY *Blink; // rcx
  __int64 v5; // rax

  v3 = (_LIST_ENTRY *)(((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL));
  Blink = a3->Blink;
  if ( Blink->Flink != a3 )
  {
    __fastfail(3u);
  }
  v3->Flink = a3;
  v5 = (__int64)a2 + 16;
  if ( !a2 )
  {
    v5 = 8LL;
  }
  *(_QWORD *)v5 = Blink;
  Blink->Flink = v3;
  a3->Blink = v3;
}

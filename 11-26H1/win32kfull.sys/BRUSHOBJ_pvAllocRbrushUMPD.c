/*
 * XREFs of ?BRUSHOBJ_pvAllocRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@K@Z
 * Callers:
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 * Callees:
 *     ?bMultiBrush@RBRUSH@@QEAAHHH@Z
 *     ?bUMPDRBrush@RBRUSH@@QEAAHHH@Z
 *     ?ulSizeSet@RBRUSH@@QEAAKKH@Z
 */

PVOID __fastcall BRUSHOBJ_pvAllocRbrushUMPD(struct _BRUSHOBJ *a1, unsigned int a2)
{
  PVOID *p_pvRbrush; // rbx
  unsigned int v3; // esi
  RBRUSH *v5; // rax
  RBRUSH *v6; // rdi

  p_pvRbrush = &a1->pvRbrush;
  if ( !a1->pvRbrush )
  {
    v3 = a2 + 16;
    if ( a2 + 16 < a2 )
    {
      return 0LL;
    }
    v5 = (RBRUSH *)EngAllocUserMem(v3, 0x706D7547u);
    v6 = v5;
    if ( v5 )
    {
      RBRUSH::ulSizeSet(v5, v3, 1);
      RBRUSH::bMultiBrush(v6, 0, 1);
      RBRUSH::bUMPDRBrush(v6);
      *p_pvRbrush = (char *)v6 + 16;
    }
  }
  return *p_pvRbrush;
}

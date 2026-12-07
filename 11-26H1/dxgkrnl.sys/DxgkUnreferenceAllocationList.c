/*
 * XREFs of ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgkUnreferenceAllocationList(unsigned int a1, struct DXGALLOCATION **a2)
{
  __int64 v4; // rbx
  _EX_RUNDOWN_REF *v5; // rcx

  if ( a1 )
  {
    v4 = 0LL;
    do
    {
      v5 = (_EX_RUNDOWN_REF *)a2[v4];
      if ( v5 )
      {
        ExReleaseRundownProtection(v5 + 11);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < a1 );
  }
}

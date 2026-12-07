/*
 * XREFs of ??1DXGADAPTER_REFERENCE@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGADAPTER_REFERENCE::~DXGADAPTER_REFERENCE(DXGADAPTER **this)
{
  DXGADAPTER *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DXGADAPTER::ReleaseReference(v2);
  }
  *this = 0LL;
}

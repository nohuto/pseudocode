/*
 * XREFs of ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::SetWarpAdapter(DXGGLOBAL *this, struct DXGADAPTER *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r8

  v2 = *((_QWORD *)this + 126);
  if ( !v2 || (v3 = (_QWORD *)((char *)this + 992), v2 == *((_QWORD *)this + 124)) )
  {
    *((_QWORD *)this + 126) = a2;
    v3 = (_QWORD *)((char *)this + 992);
    if ( a2 )
    {
      *((_QWORD *)this + 127) = *(_QWORD *)((char *)a2 + 412);
    }
  }
  *v3 = a2;
}

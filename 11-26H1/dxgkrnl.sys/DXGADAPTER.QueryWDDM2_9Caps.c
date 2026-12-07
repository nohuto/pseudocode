/*
 * XREFs of ?QueryWDDM2_9Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_9_CAPS@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryWDDM2_9Caps(DXGADAPTER *this, struct _D3DKMT_WDDM_2_9_CAPS *a2)
{
  int v2; // r10d
  int v3; // r8d

  v2 = 0;
  *(_DWORD *)a2 = 0;
  if ( *((_QWORD *)this + 405) )
  {
    v3 = (**((_DWORD **)this + 390) >> 15) & 3;
    *(_DWORD *)a2 = v3;
    v2 = v3 | (*(_BYTE *)(*((_QWORD *)this + 405) + 1880LL) != 0 ? 4 : 0);
    *(_DWORD *)a2 = v2;
  }
  *(_DWORD *)a2 = v2 | (*((_DWORD *)this + 872) != -1 ? 8 : 0);
}

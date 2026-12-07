/*
 * XREFs of ?QueryWDDM2_7Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_7_CAPS@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryWDDM2_7Caps(DXGADAPTER *this, struct _D3DKMT_WDDM_2_7_CAPS *a2)
{
  BOOL v3; // r8d
  int v4; // edx

  *(_DWORD *)a2 = 0;
  if ( *((_QWORD *)this + 405) )
  {
    v3 = (**((_DWORD **)this + 390) & 0x18000) != 0;
    *(_DWORD *)a2 = v3;
    v4 = v3 | (*(_BYTE *)(*((_QWORD *)this + 405) + 1880LL) != 0 ? 2 : 0);
    *(_DWORD *)a2 = v4;
    *(_DWORD *)a2 = v4 | (*((_DWORD *)this + 772) >> 1) & 8;
  }
}

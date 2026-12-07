/*
 * XREFs of ?QueryWDDM1_3Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_1_3_CAPS@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryWDDM1_3Caps(DXGADAPTER *this, struct _D3DKMT_WDDM_1_3_CAPS *a2)
{
  UINT v3; // r8d
  UINT v4; // eax
  __int64 v5; // rcx
  int v6; // ecx
  UINT v7; // ecx

  a2->Value = 0;
  v3 = 0;
  if ( *((_BYTE *)this + 3060) )
  {
    v3 = 2;
    a2->Value = 2;
  }
  if ( *((_BYTE *)this + 3055) )
  {
    v3 |= 4u;
    a2->Value = v3;
  }
  if ( *((_DWORD *)this + 1136) )
  {
    v3 |= 8u;
    a2->Value = v3;
  }
  v4 = v3 | ((*((_DWORD *)this + 111) & 0x40) != 0);
  a2->Value = v4;
  v5 = *((_QWORD *)this + 404);
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 24) >> 1;
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v7 = v4 | (16 * (v6 & 1));
  a2->Value = v7;
  a2->Value = v7 | (2 * (*((_DWORD *)this + 645) & 0x10));
}

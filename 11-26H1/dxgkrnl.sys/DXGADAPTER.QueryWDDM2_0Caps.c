/*
 * XREFs of ?QueryWDDM2_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_0_CAPS@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryWDDM2_0Caps(DXGADAPTER *this, struct _D3DKMT_WDDM_2_0_CAPS *a2)
{
  UINT v4; // r8d
  int v5; // edx
  int v6; // ecx
  UINT v7; // edx
  UINT v8; // ecx
  UINT v9; // eax
  UINT v10; // ecx

  a2->Value = 0;
  v4 = (*((_DWORD *)this + 644) & 0x20) == 0;
  a2->Value = v4;
  v5 = 0;
  if ( (*((_BYTE *)this + 2580) & 0x60) == 0x60 )
  {
    v5 = 2;
  }
  v6 = 0;
  v7 = v4 | v5;
  a2->Value = v7;
  if ( (*((_BYTE *)this + 2580) & 0xA0) == 0xA0 )
  {
    v6 = 4;
  }
  v8 = v7 | v6;
  a2->Value = v8;
  v9 = v8 | (*((_DWORD *)this + 771) > 1u ? 8 : 0);
  a2->Value = v9;
  v10 = v9 | (16 * (*((_DWORD *)this + 772) & 1));
  a2->Value = v10;
  a2->Value = v10 | (32 * (*((_BYTE *)this + 3080) & 1));
}

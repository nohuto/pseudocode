/*
 * XREFs of ?UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_NPEB_N@Z @ 0x18035DC2C
 * Callers:
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DisablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D7BC (-DisablePlate@CBadgeElement@@QEAAXXZ.c)
 *     ?EnablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D810 (-EnablePlate@CBadgeElement@@QEAAXXZ.c)
 *     ?RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@PEA_N@Z @ 0x18035DA8C (-RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAIT.c)
 */

__int64 __fastcall CBadgeElementWrapper::UpdateBadge(
        CBadgeElementWrapper *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3,
        const struct TILE_COMMON_TRAITS *a4,
        bool a5,
        const bool *a6)
{
  float v6; // xmm3_4
  bool v7; // si
  bool v12; // al
  __int64 v13; // rcx
  bool v14; // dl
  __int64 v15; // rax
  __int128 v16; // xmm0
  int v17; // ebx
  __int64 v18; // rax
  char v19; // r15
  bool v20; // cl
  bool v21; // dl
  bool v22; // al
  bool v23; // zf
  DirectUI::Element *v24; // rsi
  const struct DirectUI::PropertyInfo *v25; // rax
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // rdx
  __int64 v29; // r8
  CBadgeElement *v30; // rcx
  DirectUI::Element *v31; // rcx
  _DWORD v33[4]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v34; // [rsp+80h] [rbp+8h] BYREF
  int v35; // [rsp+98h] [rbp+20h] BYREF

  v7 = 0;
  if ( a6 )
  {
    v7 = *a6 != *(_BYTE *)this && *((_BYTE *)this + 1);
    v12 = *a6 && *((_QWORD *)this + 1);
    *(_BYTE *)this = v12;
  }
  v13 = *((_QWORD *)this + 1);
  v14 = *((_DWORD *)a4 + 4) == 2;
  if ( v13 )
  {
    *(_DWORD *)(v13 + 340) = *((_DWORD *)a4 + 5);
    *(_DWORD *)(*((_QWORD *)this + 1) + 320LL) = *((_DWORD *)a4 + 6);
    *(_DWORD *)(*((_QWORD *)this + 1) + 324LL) = *((_DWORD *)a4 + 10);
    v15 = *((_QWORD *)this + 1);
    v16 = *(_OWORD *)((char *)a3 + 56);
    *(_OWORD *)(v15 + 380) = *(_OWORD *)((char *)a3 + 8);
    *(_OWORD *)(v15 + 364) = v16;
  }
  v17 = 0;
  if ( v14 )
  {
    v18 = *(_QWORD *)a2;
    v19 = 0;
    v34 = 0;
    LODWORD(a6) = 1;
    v17 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, const bool **))(v18 + 128))(a2, &a6);
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 144LL))(a2, &v35);
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, _DWORD *))(*(_QWORD *)a2 + 80LL))(a2, v33);
        if ( v17 >= 0 )
        {
          v20 = (_DWORD)a6 == 1 && *((_BYTE *)this + 1);
          v21 = v35 == -1;
          v22 = (v33[0] & 0x100) != 0 && v35 != -1;
          if ( (v23 = (v22 | *((_BYTE *)this + 2)) == 0, *((_BYTE *)this + 2) |= v22, v23) && (_DWORD)a6 != 1
            || v20
            || v7
            || v21 )
          {
            v19 = 1;
            v17 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a2 + 136LL))(
                    a2,
                    &v34);
          }
        }
      }
    }
    *((_BYTE *)this + 2) = 1;
    if ( v19 )
    {
      v24 = (DirectUI::Element *)*((_QWORD *)this + 1);
      if ( v24 )
      {
        v25 = DirectUI::Element::ContentProp();
        DirectUI::Element::RemoveLocalValue(v24, v25);
        DirectUI::Element::SetContentString(v24, (const unsigned __int16 *)&pszStr1);
        CBadgeElement::DisablePlate(*((CBadgeElement **)this + 1));
        if ( v17 >= 0 )
        {
          v26 = *((_QWORD *)this + 1);
          v27 = *((_DWORD *)a4 + 9);
          *(_DWORD *)(v26 + 328) = *((_DWORD *)a4 + 7);
          *(_DWORD *)(v26 + 332) = v27;
          v17 = CBadgeElement::RealizeNewBadge(
                  *((_QWORD *)this + 1),
                  (unsigned int)a6,
                  v34,
                  (__int64)a3,
                  (__int64)a4,
                  (__int64)a2,
                  (_BYTE *)this + 1);
          if ( v17 >= 0 )
          {
            if ( *((_BYTE *)this + 1) )
            {
              v30 = (CBadgeElement *)*((_QWORD *)this + 1);
              if ( *(_BYTE *)this )
                CBadgeElement::EnablePlate(v30, v28, v29, v6);
              else
                CBadgeElement::DisablePlate(v30);
            }
          }
        }
      }
    }
    if ( !a5 )
    {
      v31 = (DirectUI::Element *)*((_QWORD *)this + 1);
      if ( v31 )
        DirectUI::Element::SetVisible(v31, 1);
    }
  }
  return (unsigned int)v17;
}

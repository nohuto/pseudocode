/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801280B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18008CE44 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180128058 (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180477230 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1804773F0 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1804774CC (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x18057A1F0 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18057A4C8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // r14
  int v10; // r12d
  bool v11; // cf
  int v12; // r12d
  void *v13; // rdx
  char *v14; // rdi
  int v15; // esi
  unsigned int v16; // ebp
  int v17; // ecx
  unsigned int v18; // r14d
  __int64 v19; // rax
  DirectUI::DCSurface *v20; // rbp
  __int64 ChildFromLayoutIndex; // rax
  DirectUI *v23; // rcx
  char *v24; // rbp
  DirectUI::Element *v25; // rbp
  unsigned __int16 v26; // ax
  __int64 v27; // rdx
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  struct DirectUI::Value *Unset; // rax
  DirectUI::Element **v33; // rdi
  DirectUI::Element *v34; // rdi
  unsigned __int64 v35; // rcx
  unsigned int v36; // r9d
  unsigned int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  int v40; // edi
  int v41; // esi
  HDC HDC; // rax
  unsigned int v43; // ebp
  __int64 v44; // rdi
  int v45; // r15d
  __int64 v46; // rcx
  __int64 v47; // rcx
  DirectUI::Element *v48; // r14
  __int64 v49; // rdx
  unsigned __int16 v50; // ax
  struct DirectUI::Element *v51; // rax
  int v52; // r8d
  int v53; // r9d
  struct DirectUI::Element *v54; // rsi
  LONG cx; // r14d
  const struct DirectUI::PropertyInfo *v56; // rax
  bool v57; // dl
  const struct DirectUI::PropertyInfo *v58; // rax
  __int64 v59; // rcx
  int v60; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v62; // ecx
  __int64 v63; // r9
  LONG v64; // edx
  __int64 v65; // rdx
  int v66; // eax
  __int64 v67; // [rsp+20h] [rbp-78h]
  LONG v68; // [rsp+30h] [rbp-68h]
  int v69; // [rsp+34h] [rbp-64h]
  HDC i; // [rsp+40h] [rbp-58h]
  char v71; // [rsp+48h] [rbp-50h] BYREF
  int v72; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v73; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v74; // [rsp+B0h] [rbp+18h]
  int v75; // [rsp+B8h] [rbp+20h]

  v74 = a3;
  v73 = a2;
  v7 = a3;
  if ( !*((_BYTE *)this + 84) )
    MetadataLayout::_InitializeVerticalFlag(this, a3);
  v10 = (int)a5;
  v11 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)a2 + 1) = (_DWORD)a5;
  *(_DWORD *)a2 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v12 = v10 - 2 * (v11 ? 8 : 3);
  if ( v12 < 0 )
    v12 = 0;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, a2);
  v14 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v14 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      if ( v16 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v16, 0LL, v67);
      v15 = ChildFromLayoutIndex
          ? DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v14,
              *(_DWORD *)v14 & 0xFFFFFFF,
              ChildFromLayoutIndex)
          : -2147418113;
      ++v16;
    }
    while ( v15 >= 0 );
    if ( v15 < 0 )
    {
      if ( (*(_DWORD *)v14 & 0x10000000) != 0 )
      {
        v23 = (DirectUI *)*((_QWORD *)v14 + 1);
        if ( v23 )
        {
          DirectUI::HFree(v23, v13);
          *((_QWORD *)v14 + 1) = 0LL;
        }
        *((_DWORD *)v14 + 4) = 0;
      }
      *(_DWORD *)v14 &= 0xE0000000;
      DirectUI::HFree((DirectUI *)v14, v13);
      v14 = 0LL;
    }
  }
  *((_QWORD *)this + 5) = v14;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v12 )
  {
    if ( v14 )
    {
      v17 = *(_DWORD *)v14;
      v18 = 0;
      if ( (*(_DWORD *)v14 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v17 & 0x10000000) != 0 )
            v24 = (char *)*((_QWORD *)v14 + 1);
          else
            v24 = v14 + 8;
          v25 = *(DirectUI::Element **)&v24[8 * v18];
          if ( v25 )
          {
            v26 = StrToID(L"PreviewMetadataControl", v13);
            Descendent = DirectUI::Element::FindDescendent(v25, v26);
            if ( Descendent
              || (v29 = StrToID(L"PreviewMetadataTitleControl", v27),
                  (Descendent = DirectUI::Element::FindDescendent(v25, v29)) != 0LL)
              || (v31 = StrToID(L"PreviewMetadataSubTitleControl", v30),
                  (Descendent = DirectUI::Element::FindDescendent(v25, v31)) != 0LL) )
            {
              Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
              DirectUI::Element::SetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
                1,
                Unset);
            }
          }
          v17 = *(_DWORD *)v14;
          ++v18;
        }
        while ( v18 < (*(_DWORD *)v14 & 0xFFFFFFFu) );
      }
      v7 = v74;
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v12;
  }
  v19 = *((_QWORD *)this + 5);
  if ( v19 && (*(_DWORD *)v19 & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)v19 & 0x10000000) != 0 )
      v33 = *(DirectUI::Element ***)(v19 + 8);
    else
      v33 = (DirectUI::Element **)(v19 + 8);
    v34 = *v33;
    v20 = a6;
    if ( v34 )
    {
      DirectUI::Element::_UpdateDesiredSize(v34, (unsigned int)&v72, a4, (struct DirectUI::Surface *)(unsigned int)v12);
      v35 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v34));
      *((_DWORD *)this + 14) = v35;
      if ( (int)v35 > 0 )
        *((_DWORD *)this + 12) = v12 / (int)v35;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v36 = *((_DWORD *)this + 12);
      if ( v36 )
      {
        v37 = (v36 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v36;
        *((_DWORD *)this + 13) = v37;
        if ( v37 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * *((unsigned int *)this + 13)));
        }
      }
    }
  }
  else
  {
    v20 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 20) )
    {
      v38 = DirectUI::RelPixToPixel((DirectUI *)0x9F);
      v39 = 91LL;
    }
    else
    {
      v38 = DirectUI::RelPixToPixel((DirectUI *)0x73);
      v39 = 135LL;
    }
    LODWORD(a5) = v38;
    v72 = DirectUI::RelPixToPixel((DirectUI *)v39);
    v40 = v72;
    v68 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v69 = 0;
    v41 = 0;
    v75 = a4 - v40;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v43 = 0;
    for ( i = HDC; v43 < *((_DWORD *)this + 13); ++v43 )
    {
      v44 = v43 * *((_DWORD *)this + 12);
      if ( *((_DWORD *)this + 12) )
      {
        v45 = -(int)v44;
        do
        {
          v46 = *((_QWORD *)this + 5);
          if ( (unsigned int)v44 >= (*(_DWORD *)v46 & 0xFFFFFFFu) )
            break;
          if ( (*(_DWORD *)v46 & 0x10000000) != 0 )
            v47 = *(_QWORD *)(v46 + 8);
          else
            v47 = v46 + 8;
          v48 = *(DirectUI::Element **)(v47 + 8 * v44);
          if ( v48 )
          {
            DirectUI::Element::_UpdateDesiredSize(
              v48,
              (unsigned int)&v71,
              a4,
              (struct DirectUI::Surface *)(unsigned int)v12);
            v50 = StrToID(L"PreviewMetadataLabel", v49);
            v51 = DirectUI::Element::FindDescendent(v48, v50);
            v54 = v51;
            if ( v51 )
            {
              if ( *((_DWORD *)this + 20) )
              {
                cx = DUI_GetNonClippedContentStringSize(i, v51, v52, v53).cx;
                if ( cx <= v75 )
                {
                  v57 = 0;
                }
                else
                {
                  cx = v75;
                  v56 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v54, v56, cx);
                  v57 = 1;
                }
                DirectUI::Element::SetTooltip(v54, v57);
              }
              else
              {
                cx = (LONG)*DirectUI::Element::GetDesiredSize(v51);
                if ( cx > (int)a5 )
                {
                  cx = (int)a5;
                  v58 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v54, v58, cx);
                }
              }
              v59 = *((_QWORD *)this + 8);
              v60 = cx + v72;
              if ( *(_DWORD *)(v59 + 4LL * v43) > cx + v72 )
                v60 = *(_DWORD *)(v59 + 4LL * v43);
              *(_DWORD *)(v59 + 4LL * v43) = v60;
            }
            else
            {
              DesiredSize = DirectUI::Element::GetDesiredSize(v48);
              v62 = v68;
              v63 = *((_QWORD *)this + 8);
              if ( DesiredSize->cx < v68 )
                v62 = DesiredSize->cx;
              v64 = *(_DWORD *)(v63 + 4LL * v43);
              if ( v64 <= v62 )
              {
                v64 = v68;
                if ( DesiredSize->cx < v68 )
                  v64 = DesiredSize->cx;
              }
              *(_DWORD *)(v63 + 4LL * v43) = v64;
            }
          }
          v44 = (unsigned int)(v44 + 1);
        }
        while ( (unsigned int)(v45 + v44) < *((_DWORD *)this + 12) );
        v41 = v69;
      }
      v65 = *((_QWORD *)this + 8);
      v41 += *(_DWORD *)(v65 + 4LL * v43);
      v69 = v41;
      if ( v41 > a4 )
      {
        if ( !*((_DWORD *)this + 15) )
        {
          v66 = a4;
          if ( *(_DWORD *)(v65 + 4LL * v43) < a4 )
            v66 = *(_DWORD *)(v65 + 4LL * v43);
          *(_DWORD *)(v65 + 4LL * v43) = v66;
        }
      }
      else
      {
        *((_DWORD *)this + 15) = v43;
      }
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v74);
  }
  return (struct tagSIZE)v73;
}

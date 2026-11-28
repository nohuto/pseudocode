/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1801281E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18008CE44 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180128058 (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x1804775A4 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18057A4C8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // r10d
  int v6; // r13d
  int v7; // r9d
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // r15
  DirectUI::Element *v17; // r15
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // r14d
  int v24; // ebx
  const struct DirectUI::PropertyInfo *v25; // rax
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // ebx
  int v29; // r12d
  const struct DirectUI::PropertyInfo *v30; // rax
  unsigned __int16 v31; // ax
  __int64 v32; // rdx
  const struct DirectUI::PropertyInfo *v33; // rax
  struct DirectUI::Element *v34; // rcx
  int v35; // r8d
  unsigned __int16 v36; // ax
  __int64 v37; // rdx
  struct DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  int v41; // [rsp+40h] [rbp-68h]
  int v42; // [rsp+44h] [rbp-64h]
  int v43; // [rsp+48h] [rbp-60h]
  unsigned int v44; // [rsp+4Ch] [rbp-5Ch]
  __int64 v45; // [rsp+50h] [rbp-58h]
  struct DirectUI::Element *v46; // [rsp+50h] [rbp-58h]
  int v47; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v48; // [rsp+B8h] [rbp+10h]
  int v50; // [rsp+C8h] [rbp+20h]

  v48 = a2;
  v4 = a3;
  v6 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v6;
  v8 = 0;
  if ( v7 > 0 )
    v8 = v7;
  v43 = v8;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    v8 = v43;
    v4 = a3;
    LODWORD(a2) = (_DWORD)v48;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v8 )
    {
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v9, v4, v8);
        v10 = 91LL;
        if ( !*((_DWORD *)this + 20) )
          v10 = 135LL;
        v11 = 0;
        v50 = DirectUI::RelPixToPixel((DirectUI *)v10);
        v13 = 0;
        v41 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v13 > *((_DWORD *)this + 15) )
              goto LABEL_47;
            v14 = v13 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_46:
            v40 = v13++;
            v11 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v40);
            v41 = v11;
            if ( v13 >= *((_DWORD *)this + 13) )
              goto LABEL_47;
          }
          v12 = (unsigned int)-(int)v14;
          v44 = -(int)v14;
          while ( 1 )
          {
            v15 = *((_QWORD *)this + 5);
            if ( (unsigned int)v14 >= (*(_DWORD *)v15 & 0xFFFFFFFu) )
              goto LABEL_46;
            v16 = (*(_DWORD *)v15 & 0x10000000) != 0 ? *(_QWORD *)(v15 + 8) : v15 + 8;
            v17 = *(DirectUI::Element **)(v16 + 8 * v14);
            v42 = v11;
            v47 = *((_DWORD *)this + 14) * (v12 + v14);
            if ( v17 )
              break;
LABEL_45:
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)(v12 + v14) >= *((_DWORD *)this + 12) )
              goto LABEL_46;
          }
          v18 = StrToID(L"PreviewMetadataLabel", v12);
          Descendent = DirectUI::Element::FindDescendent(v17, v18);
          v20 = Descendent;
          if ( Descendent )
          {
            v21 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v22 = *((_QWORD *)this + 8);
            HIDWORD(v45) = HIDWORD(v21);
            v23 = v50 + v21;
            if ( v50 + (int)v21 >= a3 )
              v23 = a3;
            if ( !*((_DWORD *)this + 20) )
            {
              v26 = *(_DWORD *)(v22 + 4LL * v13);
              v42 = v11 + v26 - v23;
              goto LABEL_31;
            }
            v24 = *(_DWORD *)(v22 + 4LL * v13) - v50;
            if ( v24 > 0 )
            {
              v25 = DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v20, v25, v24);
            }
            v26 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          else
          {
            v45 = (__int64)*DirectUI::Element::GetDesiredSize(v17);
            v26 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          v23 = v26;
LABEL_31:
          v27 = 0LL;
          v28 = 0;
          if ( v13 == *((_DWORD *)this + 15) )
          {
            v28 = a3 - v26 - v41;
            v23 += v28;
          }
          if ( v17 == *((DirectUI::Element **)this + 4) )
          {
            v47 += v6;
            v29 = v6 + *((_DWORD *)this + 14);
            if ( SHIDWORD(v45) > v29 )
              v29 = 0;
            v30 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
            DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v30, v29);
          }
          else
          {
            v29 = HIDWORD(v45);
          }
          v31 = StrToID(L"PreviewMetadataControl", v27);
          v46 = DirectUI::Element::FindDescendent(v17, v31);
          if ( v46 )
          {
            v33 = DirectUI::Element::WidthProp();
            v34 = v46;
            v35 = v50 + v28;
          }
          else
          {
            v36 = StrToID(L"PreviewMetadataTitleControl", v32);
            v38 = DirectUI::Element::FindDescendent(v17, v36);
            if ( !v38 )
            {
              v39 = StrToID(L"PreviewMetadataSubTitleControl", v37);
              v38 = DirectUI::Element::FindDescendent(v17, v39);
              if ( !v38 )
                goto LABEL_44;
            }
            v33 = DirectUI::Element::WidthProp();
            v35 = v23;
            v34 = v38;
          }
          DUI_SetAndScalePhysicalInt(v34, v33, v35);
LABEL_44:
          DirectUI::Layout::UpdateLayoutRect(v48, a3, v43, v17, v42, v47, v23, v29);
          v12 = v44;
          v11 = v41;
          goto LABEL_45;
        }
LABEL_47:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v12);
      }
    }
  }
}

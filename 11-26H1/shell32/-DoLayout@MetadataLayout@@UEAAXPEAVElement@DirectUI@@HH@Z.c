/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180115FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800A9D7C (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1801164A4 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180116520 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x180116560 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801E372C (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x18021206C (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, unsigned int a3, int a4)
{
  int v6; // ebp
  __int64 v7; // r8
  int v8; // edx
  int v9; // eax
  int v10; // r10d
  __int64 v11; // r14
  int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  _DWORD *v15; // rcx
  int v16; // edx
  _QWORD *v17; // rcx
  DirectUI::Element *v18; // r15
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v21; // r12
  float ElementScaleFactor; // xmm0_4
  unsigned int v23; // edx
  int v24; // ebx
  unsigned int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // ebx
  int v30; // r8d
  int v31; // ebx
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // r12
  const struct DirectUI::PropertyInfo *v34; // rax
  int v35; // r8d
  struct DirectUI::Element *v36; // rcx
  const struct DirectUI::PropertyInfo *v37; // rax
  int v38; // ebx
  const struct DirectUI::PropertyInfo *v39; // rax
  __int64 v40; // rcx
  int v41; // r12d
  const struct DirectUI::PropertyInfo *v42; // rax
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // rbx
  unsigned __int16 v45; // ax
  int v46; // [rsp+40h] [rbp-68h]
  int v47; // [rsp+44h] [rbp-64h]
  int v48; // [rsp+48h] [rbp-60h]
  unsigned int v49; // [rsp+4Ch] [rbp-5Ch]
  int v50; // [rsp+50h] [rbp-58h]
  int v51; // [rsp+54h] [rbp-54h]
  unsigned int v52; // [rsp+58h] [rbp-50h]
  __int64 v53; // [rsp+60h] [rbp-48h]
  __int64 v54; // [rsp+60h] [rbp-48h]
  __int64 v55; // [rsp+60h] [rbp-48h]
  int v56; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v57; // [rsp+B8h] [rbp+10h]
  int v58; // [rsp+C8h] [rbp+20h]

  v57 = a2;
  v51 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v6 = a4 - (*((_DWORD *)this + 20) != 0 ? 16 : 6);
  if ( v6 <= 0 )
    v6 = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    LODWORD(a2) = (_DWORD)v57;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == a3 && *((_DWORD *)this + 19) == v6 )
    {
      v7 = *((_QWORD *)this + 5);
      if ( v7 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v7, a3, v6);
        v9 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135), v8);
        v10 = 0;
        v47 = v9;
        v11 = 0LL;
        v46 = 0;
        if ( !*((_DWORD *)this + 13) )
        {
LABEL_10:
          MetadataLayout::_FreeLayoutObjects(this);
          return;
        }
        while ( 1 )
        {
          if ( (unsigned int)v11 > *((_DWORD *)this + 15) )
            goto LABEL_10;
          v12 = *((_DWORD *)this + 12);
          if ( v12 )
            break;
LABEL_35:
          v10 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v11);
          v11 = (unsigned int)(v11 + 1);
          v46 = v10;
          if ( (unsigned int)v11 >= *((_DWORD *)this + 13) )
            goto LABEL_10;
        }
        v13 = v11 * v12;
        v50 = a3 - v10;
        v52 = v13;
        v14 = v13;
        v49 = v13;
        while ( 1 )
        {
          v15 = (_DWORD *)*((_QWORD *)this + 5);
          v16 = *v15;
          if ( v14 >= (*v15 & 0xFFFFFFFu) )
            goto LABEL_35;
          v17 = v15 + 2;
          if ( (v16 & 0x10000000) != 0 )
            v17 = (_QWORD *)*v17;
          v18 = (DirectUI::Element *)v17[v14];
          if ( v18 )
            break;
LABEL_34:
          v49 = ++v14;
          if ( v14 - v13 >= *((_DWORD *)this + 12) )
            goto LABEL_35;
        }
        v48 = v10;
        v56 = *((_DWORD *)this + 14) * (v14 - v13);
        v19 = StrToID(L"PreviewMetadataLabel");
        Descendent = DirectUI::Element::FindDescendent(v18, v19);
        v21 = Descendent;
        if ( Descendent )
        {
          v53 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
          ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v21);
          v24 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0), v23);
          v58 = HIDWORD(v53);
          if ( SHIDWORD(v53) < v24 )
          {
            v58 = v24;
            v37 = (const struct DirectUI::PropertyInfo *)((__int64 (*)(void))DirectUI::Element::HeightProp)();
            DUI_SetAndScalePhysicalInt(v21, v37, v24);
          }
          v25 = v47 + v53;
          if ( v47 + (int)v53 >= (int)a3 )
          {
            v25 = a3;
            v26 = a3;
          }
          else
          {
            v26 = v25;
          }
          v27 = *((_QWORD *)this + 8);
          v28 = 4LL * (unsigned int)v11;
          v54 = v28;
          v29 = *(_DWORD *)(v27 + v28);
          if ( *((_DWORD *)this + 20) )
          {
            v38 = v29 - v47;
            if ( v38 > 0 )
            {
              v39 = DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v21, v39, v38);
              v28 = v54;
            }
            v27 = *((_QWORD *)this + 8);
            v25 = *(_DWORD *)(v27 + v28);
            v26 = v25;
          }
          else
          {
            v48 = v46 + v29 - v26;
          }
          v30 = v58;
        }
        else
        {
          v55 = (__int64)*DirectUI::Element::GetDesiredSize(v18);
          v27 = *((_QWORD *)this + 8);
          v30 = HIDWORD(v55);
          v28 = 4LL * (unsigned int)v11;
          v58 = HIDWORD(v55);
          v25 = *(_DWORD *)(v27 + v28);
          v26 = v25;
        }
        v31 = 0;
        if ( (_DWORD)v11 == *((_DWORD *)this + 15) )
        {
          v31 = v50 - *(_DWORD *)(v27 + v28);
          v25 = v26 + v31;
        }
        if ( v18 == *((DirectUI::Element **)this + 4) )
        {
          v56 += v51;
          v40 = (unsigned int)(*((_DWORD *)this + 14) + v51);
          if ( v30 > (int)v40 )
            v40 = 0LL;
          v41 = v40;
          v58 = v40;
          v42 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v40, v26);
          DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v42, v41);
        }
        v32 = StrToID(L"PreviewMetadataControl");
        v33 = DirectUI::Element::FindDescendent(v18, v32);
        if ( v33 )
        {
          v34 = DirectUI::Element::WidthProp();
          v35 = v47 + v31;
          v36 = v33;
        }
        else
        {
          v43 = StrToID(L"PreviewMetadataTitleControl");
          v44 = DirectUI::Element::FindDescendent(v18, v43);
          if ( !v44 )
          {
            v45 = StrToID(L"PreviewMetadataSubTitleControl");
            v44 = DirectUI::Element::FindDescendent(v18, v45);
            if ( !v44 )
              goto LABEL_33;
          }
          v34 = DirectUI::Element::WidthProp();
          v35 = v25;
          v36 = v44;
        }
        DUI_SetAndScalePhysicalInt(v36, v34, v35);
LABEL_33:
        DirectUI::Layout::UpdateLayoutRect(v57, a3, v6, v18, v48, v56, v25, v58);
        v14 = v49;
        v13 = v52;
        v10 = v46;
        goto LABEL_34;
      }
    }
  }
}

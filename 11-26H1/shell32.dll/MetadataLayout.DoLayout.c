/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, unsigned int a3, int a4)
{
  signed int v6; // ebp
  _DWORD *v7; // r8
  int v8; // eax
  unsigned __int64 v9; // rdx
  int v10; // r10d
  __int64 v11; // r14
  int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  _DWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // r15
  unsigned __int16 v18; // ax
  __int64 Descendent; // rax
  DirectUI::Element *v20; // r12
  float ElementScaleFactor; // xmm0_4
  int v22; // ebx
  unsigned int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ebx
  int v28; // r8d
  int v29; // ebx
  unsigned __int16 v30; // ax
  __int64 v31; // r12
  const struct DirectUI::PropertyInfo *v32; // rax
  int v33; // r8d
  struct DirectUI::Element *v34; // rcx
  const struct DirectUI::PropertyInfo *v35; // rax
  int v36; // ebx
  const struct DirectUI::PropertyInfo *v37; // rax
  __int64 v38; // rcx
  int v39; // r12d
  const struct DirectUI::PropertyInfo *v40; // rax
  unsigned __int16 v41; // ax
  __int64 v42; // rbx
  unsigned __int16 v43; // ax
  __int64 v44; // [rsp+20h] [rbp-88h]
  __int64 v45; // [rsp+28h] [rbp-80h]
  __int64 v46; // [rsp+30h] [rbp-78h]
  __int64 v47; // [rsp+38h] [rbp-70h]
  int v48; // [rsp+40h] [rbp-68h]
  int v49; // [rsp+44h] [rbp-64h]
  int v50; // [rsp+48h] [rbp-60h]
  unsigned int v51; // [rsp+4Ch] [rbp-5Ch]
  int v52; // [rsp+50h] [rbp-58h]
  int v53; // [rsp+54h] [rbp-54h]
  unsigned int v54; // [rsp+58h] [rbp-50h]
  __int64 v55; // [rsp+60h] [rbp-48h]
  __int64 v56; // [rsp+60h] [rbp-48h]
  __int64 v57; // [rsp+60h] [rbp-48h]
  int v58; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v59; // [rsp+B8h] [rbp+10h]
  int v60; // [rsp+C8h] [rbp+20h]

  v59 = a2;
  v53 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v6 = a4 - (*((_DWORD *)this + 20) != 0 ? 16 : 6);
  if ( v6 <= 0 )
  {
    v6 = 0;
  }
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    a2 = v59;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == a3 && *((_DWORD *)this + 19) == v6 )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 5);
      if ( v7 )
      {
        MetadataLayout::_HideElements((__int64)this, (__int64)a2, v7, a3, v6);
        v8 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v10 = 0;
        v49 = v8;
        v11 = 0LL;
        v48 = 0;
        if ( !*((_DWORD *)this + 13) )
        {
LABEL_10:
          MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v9);
          return;
        }
        while ( 1 )
        {
          if ( (unsigned int)v11 > *((_DWORD *)this + 15) )
          {
            goto LABEL_10;
          }
          v12 = *((_DWORD *)this + 12);
          if ( v12 )
          {
            break;
          }
LABEL_35:
          v10 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v11);
          v11 = (unsigned int)(v11 + 1);
          v48 = v10;
          if ( (unsigned int)v11 >= *((_DWORD *)this + 13) )
          {
            goto LABEL_10;
          }
        }
        v13 = v11 * v12;
        v52 = a3 - v10;
        v54 = v13;
        v14 = v13;
        v51 = v13;
        while ( 1 )
        {
          v15 = (_DWORD *)*((_QWORD *)this + 5);
          v9 = (unsigned int)*v15;
          if ( v14 >= (*v15 & 0xFFFFFFFu) )
          {
            goto LABEL_35;
          }
          v16 = v15 + 2;
          if ( (v9 & 0x10000000) != 0 )
          {
            v16 = (_QWORD *)*v16;
          }
          v17 = v16[v14];
          if ( v17 )
          {
            break;
          }
LABEL_34:
          v51 = ++v14;
          if ( v14 - v13 >= *((_DWORD *)this + 12) )
          {
            goto LABEL_35;
          }
        }
        v50 = v10;
        v58 = *((_DWORD *)this + 14) * (v14 - v13);
        v18 = StrToID((__int64)L"PreviewMetadataLabel");
        Descendent = DirectUI::Element::FindDescendent(v17, v18);
        v20 = (DirectUI::Element *)Descendent;
        if ( Descendent )
        {
          v55 = *(_QWORD *)DirectUI::Element::GetDesiredSize(Descendent);
          ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v20);
          v22 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
          v60 = HIDWORD(v55);
          if ( SHIDWORD(v55) < v22 )
          {
            v60 = v22;
            v35 = (const struct DirectUI::PropertyInfo *)((__int64 (*)(void))DirectUI::Element::HeightProp)();
            DUI_SetAndScalePhysicalInt(v20, v35, v22);
          }
          v23 = v49 + v55;
          if ( v49 + (int)v55 >= (int)a3 )
          {
            v23 = a3;
            v24 = a3;
          }
          else
          {
            v24 = v23;
          }
          v25 = *((_QWORD *)this + 8);
          v26 = 4LL * (unsigned int)v11;
          v56 = v26;
          v27 = *(_DWORD *)(v25 + v26);
          if ( *((_DWORD *)this + 20) )
          {
            v36 = v27 - v49;
            if ( v36 > 0 )
            {
              v37 = DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v20, v37, v36);
              v26 = v56;
            }
            v25 = *((_QWORD *)this + 8);
            v23 = *(_DWORD *)(v25 + v26);
            v24 = v23;
          }
          else
          {
            v50 = v48 + v27 - v24;
          }
          v28 = v60;
        }
        else
        {
          v57 = *(_QWORD *)DirectUI::Element::GetDesiredSize(v17);
          v25 = *((_QWORD *)this + 8);
          v28 = HIDWORD(v57);
          v26 = 4LL * (unsigned int)v11;
          v60 = HIDWORD(v57);
          v23 = *(_DWORD *)(v25 + v26);
          v24 = v23;
        }
        v29 = 0;
        if ( (_DWORD)v11 == *((_DWORD *)this + 15) )
        {
          v29 = v52 - *(_DWORD *)(v25 + v26);
          v23 = v24 + v29;
        }
        if ( v17 == *((_QWORD *)this + 4) )
        {
          v58 += v53;
          v38 = (unsigned int)(*((_DWORD *)this + 14) + v53);
          if ( v28 > (int)v38 )
          {
            v38 = 0LL;
          }
          v39 = v38;
          v60 = v38;
          v40 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v38, v24);
          DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v40, v39);
        }
        v30 = StrToID((__int64)L"PreviewMetadataControl");
        v31 = DirectUI::Element::FindDescendent(v17, v30);
        if ( v31 )
        {
          v32 = DirectUI::Element::WidthProp();
          v33 = v49 + v29;
          v34 = (struct DirectUI::Element *)v31;
        }
        else
        {
          v41 = StrToID((__int64)L"PreviewMetadataTitleControl");
          v42 = DirectUI::Element::FindDescendent(v17, v41);
          if ( !v42 )
          {
            v43 = StrToID((__int64)L"PreviewMetadataSubTitleControl");
            v42 = DirectUI::Element::FindDescendent(v17, v43);
            if ( !v42 )
            {
              goto LABEL_33;
            }
          }
          v32 = DirectUI::Element::WidthProp();
          v33 = v23;
          v34 = (struct DirectUI::Element *)v42;
        }
        DUI_SetAndScalePhysicalInt(v34, v32, v33);
LABEL_33:
        LODWORD(v47) = v60;
        LODWORD(v46) = v23;
        LODWORD(v45) = v58;
        LODWORD(v44) = v50;
        DirectUI::Layout::UpdateLayoutRect((__int64)v59, a3, (unsigned int)v6, v17, v44, v45, v46, v47);
        v14 = v51;
        v13 = v54;
        v10 = v48;
        goto LABEL_34;
      }
    }
  }
}

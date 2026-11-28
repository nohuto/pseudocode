/*
 * XREFs of ?_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@2PEAVDUIXmlParser@5@QEBGW4UIGroupState@@H@Z @ 0x180457AC4
 * Callers:
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 *     ??$HDelete@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180453974 (--$HDelete@V-$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAXPEAV-$CSafeElementPtr@VElement@.c)
 *     ??$HNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@XZ @ 0x180453998 (--$HNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAPEAV-$CSafeElementPtr@VElement@Dire.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitSwatchGroup(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        DirectUI::DUIXmlParser *a6,
        unsigned __int16 *a7,
        int a8,
        unsigned int a9)
{
  DirectUI::DUIXmlParser *v10; // rcx
  int inserted; // ebx
  bool v14; // zf
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r14d
  int v19; // ebx
  int v20; // esi
  unsigned int v21; // edi
  unsigned int v22; // edx
  int v23; // edi
  int Height; // ebx
  int v25; // esi
  int Width; // eax
  int v27; // eax
  int v28; // eax
  DirectUI::Element **v29; // rdi
  DirectUI::Element **v30; // rax
  DirectUI *v31; // rsi
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v35; // rdx
  char v37; // [rsp+30h] [rbp-D0h]
  struct DirectUI::Element *v38; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v39; // [rsp+40h] [rbp-C0h]
  unsigned int v40; // [rsp+44h] [rbp-BCh]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  _DWORD *v42; // [rsp+50h] [rbp-B0h]
  _DWORD *v43; // [rsp+58h] [rbp-A8h]
  DirectUI **v44; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element ***v45; // [rsp+68h] [rbp-98h] BYREF
  wchar_t Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a6;
  inserted = 0;
  v43 = a2;
  v14 = *(_DWORD *)(a1 + 24) == 140;
  v42 = a5;
  v41 = (__int64)a6;
  v40 = a9;
  if ( v14 )
  {
    v16 = DirectUI::Element::SetX(*(DirectUI::Element **)(a3 + 8), 1);
    v10 = (DirectUI::DUIXmlParser *)v41;
    inserted = v16;
  }
  v17 = *a2;
  v18 = 0;
  v39 = *a2;
  v37 = 0;
  if ( inserted >= 0 )
  {
    while ( 1 )
    {
      if ( v18 >= v17 )
      {
LABEL_42:
        if ( inserted >= 0 && v40 != -1 )
        {
          if ( (*(_DWORD *)a4 & 0x10000000) != 0 )
            v35 = *(_QWORD *)(a4 + 8);
          else
            v35 = a4 + 8;
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 360LL))(
                                 *(_QWORD *)(a3 + 8),
                                 *(_QWORD *)(*(_QWORD *)(v35 + 8LL * v40) + 8LL));
        }
        return (unsigned int)inserted;
      }
      inserted = DirectUI::DUIXmlParser::CreateElement(
                   v10,
                   L"SwatchButton",
                   0LL,
                   *(struct DirectUI::Element **)(a3 + 8),
                   0LL,
                   &v38);
      if ( inserted >= 0 )
        inserted = DirectUI::Element::Add(*(DirectUI::Element **)(a3 + 8), v38);
      if ( inserted >= 0 )
      {
        StringCchPrintfW(Buffer, 128LL, a7, v18 + 1);
        inserted = DirectUI::Element::SetAccName(v38, Buffer);
        if ( inserted >= 0 )
        {
          inserted = StringCchPrintfW(Buffer, 128LL, L"idSwatchButton%u", v18);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::Element::SetID(v38, Buffer);
            if ( inserted >= 0 )
            {
              v19 = *(_DWORD *)(a1 + 24);
              v20 = v19 * DirectUI::Element::GetWidth(v38) / 100;
              v21 = v18 / 6;
              v22 = *(_DWORD *)(a1 + 40) ? 6 * v21 - v18 + 5 : v18 % 6;
              inserted = DirectUI::Element::SetX(v38, v20 * v22);
              if ( inserted >= 0 )
              {
                inserted = DirectUI::Element::SetY(v38, v20 * v21);
                if ( inserted >= 0 )
                {
                  if ( !v37 )
                  {
                    v37 = 1;
                    inserted = DirectUI::Element::SetHeight(*(DirectUI::Element **)(a3 + 8), v20 * (*v43 / 6u));
                  }
                  if ( inserted >= 0 )
                  {
                    if ( a8 != 1 )
                    {
                      v28 = DirectUI::Element::AddListener(v38, (struct DirectUI::IElementListener *)a1);
                      goto LABEL_24;
                    }
                    inserted = DirectUI::Element::SetEnabled(v38, 0);
                    if ( inserted >= 0 )
                    {
                      v23 = *(_DWORD *)(a1 + 24);
                      Height = DirectUI::Element::GetHeight(v38);
                      v25 = *(_DWORD *)(a1 + 24);
                      Width = DirectUI::Element::GetWidth(v38);
                      DirectUI::Element::SetEdgeHighlightThickness(v38, v25 * Width / 100, v23 * Height / 100, 0, 0);
                      inserted = v27;
                      if ( v27 >= 0 )
                      {
                        v28 = DirectUI::Element::SetEdgeHighlightColor(v38, 0x99FFFFFF);
LABEL_24:
                        inserted = v28;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v29 = 0LL;
      if ( inserted >= 0 )
      {
        v30 = (DirectUI::Element **)DirectUI::HNew<CSafeElementPtr<DirectUI::Element>>();
        v29 = v30;
        if ( !v30 )
        {
          inserted = -2147024882;
          goto LABEL_41;
        }
        inserted = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v30, v38);
        if ( inserted >= 0 )
        {
          inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                       (_DWORD *)a4,
                       *(_DWORD *)a4 & 0xFFFFFFF,
                       &v45);
          if ( inserted >= 0 )
            *v45 = v29;
        }
      }
      v31 = 0LL;
      if ( inserted < 0 )
        goto LABEL_37;
      v31 = (DirectUI *)DirectUI::HNew<CSafeElementPtr<DirectUI::Element>>();
      if ( !v31 )
      {
        inserted = -2147024882;
LABEL_37:
        if ( v29 )
        {
          DirectUI::Element::RemoveListener(v29[1], (struct DirectUI::IElementListener *)a1);
          DirectUI::HDelete<CSafeElementPtr<DirectUI::Element>>((DirectUI *)v29);
        }
        if ( v31 )
          DirectUI::HDelete<CSafeElementPtr<DirectUI::Element>>(v31);
        goto LABEL_41;
      }
      v32 = v29[1];
      v33 = StrToID(L"idPriCheck");
      Descendent = DirectUI::Element::FindDescendent(v32, v33);
      inserted = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v31, Descendent);
      if ( inserted < 0 )
        goto LABEL_37;
      inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                   v42,
                   *v42 & 0xFFFFFFF,
                   &v44);
      if ( inserted < 0 )
        goto LABEL_37;
      *v44 = v31;
LABEL_41:
      v17 = v39;
      ++v18;
      v10 = (DirectUI::DUIXmlParser *)v41;
      if ( inserted < 0 )
        goto LABEL_42;
    }
  }
  return (unsigned int)inserted;
}

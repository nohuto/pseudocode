/*
 * XREFs of BindTextFields @ 0x1803608F0
 * Callers:
 *     ?BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x1803607E0 (-BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ApplyImageOverlayIfNeeded @ 0x180360558 (ApplyImageOverlayIfNeeded.c)
 *     DuiDirectionFromLanguage @ 0x180360D9C (DuiDirectionFromLanguage.c)
 *     FindDescendentByTemplateId @ 0x180360DFC (FindDescendentByTemplateId.c)
 *     ?PreferredFontCategoryForNotificationText@@YA?AW4PREFERRED_FONT_CATEGORY@@W4APPSPACE_ELEMENT_LAYER@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x18036107C (-PreferredFontCategoryForNotificationText@@YA-AW4PREFERRED_FONT_CATEGORY@@W4APPSPACE_ELEMENT_LAY.c)
 *     SetElementText @ 0x180361264 (SetElementText.c)
 *     SetElementText_0 @ 0x180361890 (SetElementText_0.c)
 */

__int64 __fastcall BindTextFields(__int64 *a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  char v6; // r13
  int DescendentByTemplateId; // edi
  char v10; // bl
  char v11; // r14
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned int v16; // r12d
  unsigned int v17; // r14d
  int v18; // ebx
  int v19; // eax
  DirectUI::Element *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  char v25; // [rsp+40h] [rbp-40h]
  unsigned int v26; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *v28; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  DirectUI::Element *Descendent; // [rsp+68h] [rbp-18h]
  DirectUI::Element *v32; // [rsp+70h] [rbp-10h]
  DirectUI::Element *v33; // [rsp+78h] [rbp-8h]
  int v34; // [rsp+C0h] [rbp+40h] BYREF
  DirectUI::Element *v35; // [rsp+C8h] [rbp+48h]
  int v36; // [rsp+D8h] [rbp+58h]

  v36 = a4;
  v35 = a2;
  v4 = *a1;
  v6 = 0;
  v26 = 0;
  DescendentByTemplateId = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v4 + 64))(a1, &v26);
  if ( DescendentByTemplateId >= 0 && v26 )
  {
    v30 = 0LL;
    DescendentByTemplateId = DWriteCreateFactory(0LL, &GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48, &v30);
    if ( DescendentByTemplateId >= 0 )
    {
      v10 = 0;
      v25 = 0;
      LOBYTE(v34) = 0;
      v11 = 0;
      v12 = StrToID(L"Headlines");
      Descendent = DirectUI::Element::FindDescendent(a2, v12);
      v13 = StrToID(L"BlockTextFields");
      v33 = DirectUI::Element::FindDescendent(a2, v13);
      v14 = StrToID(L"TextFields");
      v15 = DirectUI::Element::FindDescendent(a2, v14);
      v16 = 0;
      v32 = v15;
      if ( v26 )
      {
        while ( 1 )
        {
          if ( DescendentByTemplateId < 0 )
            goto LABEL_44;
          v28 = 0LL;
          v27 = 0LL;
          v17 = 3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          DescendentByTemplateId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 80))(a1, v16, &v27);
          if ( DescendentByTemplateId >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
            if ( (int)FindDescendentByTemplateId((_DWORD)v32, v18, 0, a3, (__int64)&v28) < 0 )
            {
              if ( (int)FindDescendentByTemplateId((_DWORD)Descendent, v18, 0, a3, (__int64)&v28) < 0 )
              {
                DescendentByTemplateId = FindDescendentByTemplateId(
                                           (_DWORD)v33,
                                           v18,
                                           (unsigned int)L"TextFields",
                                           a3,
                                           (__int64)&v28);
                if ( DescendentByTemplateId < 0 )
                {
                  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 )
                    DescendentByTemplateId = 0;
                  goto LABEL_26;
                }
                v17 = 4;
              }
              else
              {
                v17 = 2;
              }
            }
            if ( (*(_BYTE *)(a3 + 8) & 4) != 0 )
            {
              pv = 0LL;
              CoTaskMemFree(0LL);
              v19 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(*a1 + 40))(a1, &pv);
              v20 = v28;
              DescendentByTemplateId = v19;
              if ( v19 >= 0 )
              {
                v21 = DuiDirectionFromLanguage((unsigned __int16 *)pv);
                DescendentByTemplateId = DirectUI::Element::SetDirection(v35, v21);
                if ( DescendentByTemplateId >= 0 )
                {
                  v22 = PreferredFontCategoryForNotificationText(v17, a3);
                  DescendentByTemplateId = SetElementText_0(v27, v20, v22, a3 + 28);
                }
              }
              CoTaskMemFree(pv);
            }
            else
            {
              v23 = PreferredFontCategoryForNotificationText(v17, a3);
              v20 = v28;
              DescendentByTemplateId = SetElementText(v27, (_DWORD)v28, v30, *(_DWORD *)(a3 + 28), v23, a3, v36);
            }
            if ( DescendentByTemplateId >= 0 )
            {
              DescendentByTemplateId = DirectUI::Element::SetVisible(v20, 1);
              if ( v17 == 3 )
              {
                LOBYTE(v34) = 1;
              }
              else if ( v17 == 4 )
              {
                v6 = 1;
              }
              else
              {
                v25 = 1;
              }
            }
          }
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( ++v16 >= v26 )
          {
            v10 = v34;
            v11 = v25;
            break;
          }
        }
      }
      if ( DescendentByTemplateId >= 0 )
      {
        if ( v11 )
          DescendentByTemplateId = DirectUI::Element::SetVisible(Descendent, 1);
        if ( DescendentByTemplateId >= 0 )
        {
          if ( v10 )
            DescendentByTemplateId = DirectUI::Element::SetVisible(v32, 1);
          if ( DescendentByTemplateId >= 0 )
          {
            if ( v6 )
              DescendentByTemplateId = DirectUI::Element::SetVisible(v33, 1);
            if ( DescendentByTemplateId >= 0
              && (v11 || v10 || v6)
              && (*(int (__fastcall **)(__int64 *, int *))(*a1 + 56))(a1, &v34) >= 0
              && v34 )
            {
              DescendentByTemplateId = ApplyImageOverlayIfNeeded(v35, *(_DWORD *)(a3 + 28));
            }
          }
        }
      }
    }
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  return (unsigned int)DescendentByTemplateId;
}

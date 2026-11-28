/*
 * XREFs of BindImages @ 0x180360668
 * Callers:
 *     ?BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x1803607E0 (-BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     FindDescendentByTemplateId @ 0x180360DFC (FindDescendentByTemplateId.c)
 *     SetElementImage @ 0x18036115C (SetElementImage.c)
 */

__int64 __fastcall BindImages(__int64 *a1, DirectUI::Element *a2, __int64 a3)
{
  __int64 v3; // rax
  int DescendentByTemplateId; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r15
  int v10; // r14d
  unsigned int v11; // esi
  int v12; // eax
  DirectUI::Element *v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+58h] BYREF

  v3 = *a1;
  v15 = 0;
  DescendentByTemplateId = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v3 + 56))(a1, &v15);
  if ( DescendentByTemplateId >= 0 )
  {
    v8 = StrToID(L"Images");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    if ( Descendent )
    {
      v10 = 0;
      v11 = 0;
      if ( v15 )
      {
        while ( DescendentByTemplateId >= 0 )
        {
          v14 = 0LL;
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          DescendentByTemplateId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 72))(a1, v11, &v16);
          if ( DescendentByTemplateId >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            DescendentByTemplateId = FindDescendentByTemplateId(
                                       (_DWORD)Descendent,
                                       v12,
                                       (unsigned int)L"Images",
                                       a3,
                                       (__int64)&v14);
            if ( DescendentByTemplateId >= 0 )
            {
              DescendentByTemplateId = SetElementImage(v16, v14);
              if ( DescendentByTemplateId >= 0 )
              {
                DescendentByTemplateId = DirectUI::Element::SetVisible(v14, 1);
                if ( DescendentByTemplateId >= 0 )
                  ++v10;
              }
            }
            else if ( (*(_BYTE *)(a3 + 8) & 1) == 0 )
            {
              DescendentByTemplateId = 0;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ++v11 >= v15 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( DescendentByTemplateId >= 0 && v10 )
          return (unsigned int)DirectUI::Element::SetVisible(Descendent, 1);
      }
    }
    else
    {
      return (unsigned int)-2147221502;
    }
  }
  return (unsigned int)DescendentByTemplateId;
}

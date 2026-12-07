/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v7; // rax
  CJsonSerializerHelper *v8; // r10
  __int64 v9; // r8
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rax
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v14 = 0LL;
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
           v16,
           (__int64 *)&v14);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"EventType", L"AddItem", v14);
      v5 = v4;
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          v7 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 1);
          v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(v8, L"TextIcon", v7, v14);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1327LL;
            goto LABEL_5;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
            1u,
            v9);
          if ( *((_QWORD *)a2 + 15) )
          {
            v10 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 13);
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"TextIconFontFamily", v10, v14);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1335LL;
              goto LABEL_5;
            }
          }
          if ( *((_QWORD *)a2 + 19) )
          {
            v11 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 17);
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this[51],
                   L"TextIconFontFamilyPath",
                   v11,
                   v14);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1342LL;
              goto LABEL_5;
            }
          }
        }
        else
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[51],
                 L"ImageIconWidth",
                 (double)*((int *)a2 + 24),
                 v14);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1350LL;
            goto LABEL_5;
          }
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[51],
                 L"ImageIconHeight",
                 (double)*((int *)a2 + 25),
                 v14);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1353LL;
            goto LABEL_5;
          }
        }
        v12 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 5);
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"TextContent", v12, v14);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(this[51], L"Id", (double)*(int *)a2, v14);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v4 = CJsonSerializerHelper::AddJsonObjectToPayload(
                   this[51],
                   (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v14);
            v5 = v4;
            if ( v4 >= 0 )
            {
              v5 = 0;
              goto LABEL_28;
            }
            v6 = 1363LL;
          }
          else
          {
            v6 = 1361LL;
          }
        }
        else
        {
          v6 = 1358LL;
        }
      }
      else
      {
        v6 = 1321LL;
      }
    }
    else
    {
      v6 = 1319LL;
    }
  }
  else
  {
    v6 = 1317LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return v5;
}

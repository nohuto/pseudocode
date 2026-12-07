/*
 * XREFs of ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 * Callees:
 *     ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CJsonSerializerHelper::AddJsonObjectToPayload(
        CJsonSerializerHelper *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_AddObjectToArray(
         this,
         a2,
         *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}

/*
 * XREFs of ?GetNamedGuidFromJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@PEAU_GUID@@@Z @ 0x1805B8378
 * Callers:
 *     ?GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUEVENT_DATA@123@@Z @ 0x1805B8150 (-GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Dat.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedGuidFromJsonObject(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        CLSID *a3,
        struct _GUID *a4)
{
  __int64 v7; // rax
  HRESULT v8; // ebx
  const OLECHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  *(_QWORD *)&a3->Data1 = 0LL;
  *(_QWORD *)a3->Data4 = 0LL;
  WindowsDeleteString(0LL);
  v7 = *(_QWORD *)this;
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(Windows::Internal::FeedbackQuestions *, struct Windows::Data::Json::IJsonObject *, HSTRING *))(v7 + 80))(
         this,
         a2,
         &string);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v8 = CLSIDFromString(StringRawBuffer, a3);
  }
  WindowsDeleteString(string);
  return (unsigned int)v8;
}

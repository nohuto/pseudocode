/*
 * XREFs of ?GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUEVENT_DATA@123@@Z @ 0x1805B8150
 * Callers:
 *     ?IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@PEA_N@Z @ 0x1805B88D4 (-IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJs.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEAI@Z @ 0x1805B7674 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonO_ea_1805B7674.c)
 *     ?GetNamedGuidFromJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@PEAU_GUID@@@Z @ 0x1805B8378 (-GetNamedGuidFromJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetEventDataFromJsonEventObject(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a3)
{
  HSTRING_HEADER *v5; // rax
  int NamedGuidFromJsonObject; // ebx
  HSTRING_HEADER *v7; // rax
  struct _GUID *v8; // r9
  int v9; // ebx
  LPCWCH *v10; // r14
  const WCHAR *StringRawBuffer; // rbp
  unsigned __int64 v12; // rdi
  wchar_t **v13; // rdx
  HSTRING_HEADER *v14; // rax
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v17; // [rsp+38h] [rbp-50h] BYREF

  memset_0(a2, 0, 0x20uLL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&off_1806BA768);
  NamedGuidFromJsonObject = (*(__int64 (__fastcall **)(Windows::Internal::FeedbackQuestions *, PVOID, HSTRING *))(*(_QWORD *)this + 80LL))(
                              this,
                              v5[1].Reserved.Reserved1,
                              &string);
  if ( NamedGuidFromJsonObject >= 0 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&off_1806BA7B0);
    NamedGuidFromJsonObject = Windows::Internal::FeedbackQuestions::GetNamedGuidFromJsonObject(
                                this,
                                (struct Windows::Data::Json::IJsonObject *)v7[1].Reserved.Reserved1,
                                (HSTRING)a2 + 1,
                                v8);
    if ( NamedGuidFromJsonObject >= 0 )
    {
      v9 = -1;
      v10 = (LPCWCH *)&off_1806388E0;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v12 = 0LL;
      while ( CompareStringOrdinal(StringRawBuffer, -1, *v10, -1, 1) != 2 )
      {
        ++v12;
        v10 += 2;
        if ( v12 >= 2 )
          goto LABEL_8;
      }
      v9 = *((_DWORD *)&unk_1806388D8 + 4 * v12);
LABEL_8:
      *(_DWORD *)a2 = v9;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          NamedGuidFromJsonObject = -2147024809;
          goto LABEL_14;
        }
        v13 = &off_1806BA7C8;
      }
      else
      {
        v13 = &off_1806BA780;
      }
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)v13);
      NamedGuidFromJsonObject = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
                                  (__int64)this,
                                  (__int64)v14[1].Reserved.Reserved1,
                                  (_DWORD *)a2 + 5);
    }
  }
LABEL_14:
  WindowsDeleteString(string);
  return (unsigned int)NamedGuidFromJsonObject;
}

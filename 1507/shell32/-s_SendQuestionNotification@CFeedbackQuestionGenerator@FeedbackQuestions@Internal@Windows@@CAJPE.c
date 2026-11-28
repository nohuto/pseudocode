/*
 * XREFs of ?s_SendQuestionNotification@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@CAJPEAUIJsonObject@Json@Data@4@@Z @ 0x1805BAAF4
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::s_SendQuestionNotification(
        struct Windows::Data::Json::IJsonObject *a1)
{
  signed int v2; // ebx
  __int64 v3; // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v2 = (**(__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))a1)(
         a1,
         &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v10);
  if ( v2 >= 0 )
  {
    v3 = v10;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
    if ( v2 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = -1LL;
      do
        ++v5;
      while ( StringRawBuffer[v5] );
      v6 = RtlPublishWnfStateData(WNF_FDBK_QUESTION_NOTIFICATION, 0LL, StringRawBuffer, 2 * v5 + 2, 0LL);
      v7 = RtlNtStatusToDosError(v6);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v2;
}

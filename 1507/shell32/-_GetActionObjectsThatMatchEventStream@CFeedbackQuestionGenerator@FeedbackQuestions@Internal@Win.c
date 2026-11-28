/*
 * XREFs of ?_GetActionObjectsThatMatchEventStream@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@PEAPEAU5@@Z @ 0x1805B9570
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetActionObjectsThatMatchEventStream(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct IObjectCollection *a2,
        struct IObjectCollection **a3)
{
  const struct _GUID *v5; // rdx
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
  struct IObjectCollection *v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-30h] BYREF
  void *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v15[4]; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
  v6 = CEnumerableObjectCollection::CreateInstance(16, v5, &v12);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _DWORD *))a2->lpVtbl->GetCount)(a2, v15);
    if ( v6 >= 0 )
    {
      do
      {
        if ( v7 >= v15[0] )
          break;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
        v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
               a2,
               v7,
               &GUID_05f79e57_f8e5_4bda_9e54_53ec0276fcd3,
               &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, v11);
          if ( v6 >= 0 )
          {
            if ( v11[0] )
            {
              v14 = 0LL;
              v8 = v13;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
              v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v14);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v12 + 40LL))(v12, v14);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
        ++v7;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        v9 = (struct IObjectCollection *)v12;
        v12 = 0LL;
        *a3 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}

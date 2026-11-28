/*
 * XREFs of ?GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEAIPEAW4FeedbackQuestionDispositionOption@123@@Z @ 0x1805B85A4
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$GetEtwPropertyValue@I@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPEAI@Z @ 0x1805B7570 (--$GetEtwPropertyValue@I@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPEAI@Z.c)
 *     ?GetEtwEventStringPropertyValue@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPEAPEAG@Z @ 0x1805B8048 (-GetEtwEventStringPropertyValue@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPE.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetQuestionIDAndDispositionFromEtwEvent(
        _EVENT_RECORD *pEvent,
        struct _EVENT_RECORD *a2,
        unsigned int *a3,
        enum Windows::Internal::FeedbackQuestions::FeedbackQuestionDispositionOption *a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 v7; // rax
  int EtwProperty; // esi
  TRACE_EVENT_INFO *v12; // rbx
  signed int EventInformation; // eax
  __int64 v14; // rdx
  struct _EVENT_RECORD *v15; // rdx
  unsigned __int16 **v16; // r9
  LPCWCH *v17; // r15
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  ULONG BufferSize; // [rsp+90h] [rbp+40h] BYREF
  int v23; // [rsp+98h] [rbp+48h] BYREF

  v4 = *((_QWORD *)pEvent + 3);
  v5 = 0LL;
  v6 = -1;
  *(_DWORD *)a2 = 0;
  v7 = v4 - Microsoft_Windows_Shell_Core_Provider;
  *a3 = -1;
  EtwProperty = 0;
  if ( !v7 )
    v7 = *((_QWORD *)pEvent + 4) - 0x861C852B651E09DLL;
  if ( !v7 )
  {
    BufferSize = 0;
    if ( TdhGetEventInformation(pEvent, 0, 0LL, 0LL, &BufferSize) == 122 )
    {
      v12 = (TRACE_EVENT_INFO *)operator new[]((DirectUI *)BufferSize, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
      {
        EventInformation = TdhGetEventInformation(pEvent, 0, 0LL, v12, &BufferSize);
        EtwProperty = EventInformation;
        if ( EventInformation > 0 )
          EtwProperty = (unsigned __int16)EventInformation | 0x80070000;
        if ( EtwProperty >= 0 && v12->EventDescriptor.Id == 0xF3AC )
        {
          EtwProperty = Windows::Internal::FeedbackQuestions::GetEtwPropertyValue<unsigned int>(
                          pEvent,
                          v14,
                          (BYTE *)&v23);
          if ( EtwProperty >= 0 )
          {
            lpString1 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v20 = -1LL;
            v21 = -1LL;
            EtwProperty = Windows::Internal::FeedbackQuestions::GetEtwEventStringPropertyValue(
                            pEvent,
                            v15,
                            (unsigned __int16 *)&lpString1,
                            v16);
            if ( EtwProperty >= 0 )
            {
              v17 = (LPCWCH *)&off_180638908;
              *(_DWORD *)a2 = v23;
              while ( CompareStringOrdinal(lpString1, -1, *v17, -1, 1) != 2 )
              {
                ++v5;
                v17 += 2;
                if ( v5 >= 5 )
                  goto LABEL_18;
              }
              v6 = *((_DWORD *)&unk_180638900 + 4 * v5);
LABEL_18:
              *a3 = v6;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          }
        }
      }
      else
      {
        EtwProperty = -2147024882;
      }
      CZeroInitNew::operator delete(v12);
    }
  }
  return (unsigned int)EtwProperty;
}

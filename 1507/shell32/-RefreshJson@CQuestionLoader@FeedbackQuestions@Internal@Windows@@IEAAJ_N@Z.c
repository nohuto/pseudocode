/*
 * XREFs of ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805BB4AC
 * Callers:
 *     ?Initialize@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEBGKPEAX@Z @ 0x1805BB450 (-Initialize@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEBGKPEAX@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805BB7D0 (-Run@-$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805BBCE0 @ 0x1805BBCE0 (sub_1805BBCE0.c)
 *     ?_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z @ 0x1805BBD58 (-_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_ParseRefreshInterval@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAK@Z @ 0x1805BBE80 (-_ParseRefreshInterval@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAK@Z.c)
 *     ?_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z @ 0x1805BBF18 (-_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::RefreshJson(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this,
        char a2)
{
  int Error; // edi
  char v5; // r15
  _WORD *v6; // rax
  char v7; // r14
  const WCHAR *v8; // rcx
  int v9; // eax
  WCHAR *v10; // r14
  const WCHAR *v11; // r12
  void *v12; // rcx
  LPCWCH v13; // r14
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  WCHAR NewFileName[264]; // [rsp+68h] [rbp-A0h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  Error = StringCchCopyW((char *)NewFileName, 260LL, *((char **)this + 7));
  if ( Error >= 0 )
  {
    v5 = 1;
    if ( !a2 && (v6 = (_WORD *)*((_QWORD *)this + 10)) != 0LL && *v6 )
    {
      v7 = 1;
      if ( (int)StringCchCatW(NewFileName, 260LL, (char *)L"_tmp") < 0 )
      {
LABEL_37:
        Error = 0;
        *((_DWORD *)this + 28) = *((_DWORD *)this + 29);
        goto LABEL_38;
      }
      if ( CopyFileW(*((LPCWSTR *)this + 10), NewFileName, 0) )
      {
LABEL_10:
        lpString2 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        v8 = (const WCHAR *)*((_QWORD *)this + 7);
        v19 = -1LL;
        v20 = -1LL;
        Error = sub_1805BBCE0(v8);
        if ( Error < 0 )
          goto LABEL_35;
        if ( !v7 )
        {
          v10 = (WCHAR *)lpString2;
          goto LABEL_23;
        }
        lpString1 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v16 = -1LL;
        v17 = -1LL;
        v9 = sub_1805BBCE0(NewFileName);
        v10 = (WCHAR *)lpString2;
        Error = v9;
        if ( v9 < 0 || (v11 = lpString1, CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2) )
        {
          v5 = 0;
        }
        else
        {
          if ( MoveFileExW(NewFileName, *((LPCWSTR *)this + 7), 1u) )
          {
            Error = 0;
LABEL_17:
            lpString1 = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            if ( v10 )
              CoTaskMemFree(v10);
            lpString2 = v11;
            v20 = -1LL;
            v10 = (WCHAR *)v11;
            v19 = -1LL;
            goto LABEL_20;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_17;
        }
LABEL_20:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_23:
        if ( Error >= 0 )
        {
          if ( v5 )
          {
            Error = Windows::Internal::FeedbackQuestions::CQuestionLoader::_ParseJsonObjectHelper(this, v10);
            if ( Error >= 0 )
            {
              Error = Windows::Internal::FeedbackQuestions::CQuestionLoader::_ParseRefreshInterval(
                        this,
                        (unsigned int *)this + 28);
              if ( Error >= 0 )
              {
                lpString1 = 0LL;
                v16 = 0LL;
                v17 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                v16 = -1LL;
                v17 = -1LL;
                Error = Windows::Internal::FeedbackQuestions::CQuestionLoader::_ParseRemoteJsonPath(
                          this,
                          (unsigned __int16 **)&lpString1);
                if ( Error >= 0 )
                {
                  v12 = (void *)*((_QWORD *)this + 10);
                  v13 = lpString1;
                  lpString1 = 0LL;
                  v17 = 0LL;
                  v16 = 0LL;
                  if ( v12 )
                    CoTaskMemFree(v12);
                  *((_QWORD *)this + 10) = v13;
                  *((_QWORD *)this + 12) = -1LL;
                  *((_QWORD *)this + 11) = -1LL;
                  if ( !a2 )
                  {
                    if ( SetEvent(*((HANDLE *)this + 6)) )
                      Error = 0;
                    else
                      Error = ResultFromKnownLastError();
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              }
            }
          }
        }
LABEL_35:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        if ( Error >= 0 )
          goto LABEL_38;
        goto LABEL_36;
      }
      Error = ResultFromKnownLastError();
    }
    else
    {
      v7 = 0;
    }
    if ( Error >= 0 )
      goto LABEL_10;
  }
LABEL_36:
  if ( !a2 )
    goto LABEL_37;
LABEL_38:
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  return (unsigned int)Error;
}

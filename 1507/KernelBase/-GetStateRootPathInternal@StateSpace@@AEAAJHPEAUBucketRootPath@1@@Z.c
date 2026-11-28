/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18003A3E8
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003A52C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18003B0CC (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x180031BCC (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003B2BC (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18003B764 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        const unsigned __int16 **this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  int UserProfileFolderPath; // eax
  ULONG v7; // edi
  unsigned int v8; // ebp
  unsigned int v9; // r15d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // rbx
  int v13; // eax
  unsigned int v15[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-258h] BYREF

  UserProfileFolderPath = GetUserProfileFolderPath(6, this[2], v16);
  if ( UserProfileFolderPath < 0 )
  {
    if ( (UserProfileFolderPath & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)UserProfileFolderPath;
    else
      return 1359;
  }
  else
  {
    v15[0] = 0;
    v7 = CommonHelper::StringCchLengthW(v16, 0x104uLL, v15);
    if ( !v7 )
    {
      v8 = *((_DWORD *)this + 8) + v15[0] + 10;
      if ( a2 && *(_DWORD *)this )
        v8 += 12;
      v9 = v8 + 1;
      v10 = (unsigned __int16 *)State::Allocate<unsigned short>(v8 + 1);
      v11 = v10;
      if ( v10 )
      {
        v12 = v10;
        v7 = CommonHelper::StringCchCopyW(v10, v9, v16);
        if ( !v7 )
        {
          v7 = CommonHelper::StringCchCatW(v12, v9, L"\\Packages\\");
          if ( !v7 )
          {
            v13 = CommonHelper::StringCchCatW(v12, v9, this[3]);
            v7 = v13;
            if ( !v13 )
            {
              if ( !a2 )
                goto LABEL_13;
              if ( *(_DWORD *)this )
              {
                v13 = CommonHelper::StringCchCatW(v11, v9, L"\\AC\\#!");
                if ( !v13 )
                  v13 = CommonHelper::StringCchCatW(v11, v9, this[1]);
              }
              v7 = v13;
              if ( !v13 )
              {
LABEL_13:
                v12 = 0LL;
                *(_QWORD *)a3 = v11;
                *((_DWORD *)a3 + 2) = v8;
              }
            }
          }
        }
        if ( v12 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      }
      else
      {
        v7 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      }
    }
  }
  return v7;
}

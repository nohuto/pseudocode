/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180003C04
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180003E7C (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800B1670 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x180031BCC (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003B2BC (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18003B764 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // edi
  struct StateSpace::BucketRootPath *v3; // r15
  unsigned __int16 *v4; // rbx
  int UserProfileFolderPath; // eax
  unsigned int v8; // r13d
  unsigned int v9; // r14d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rsi
  unsigned int v13[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-258h] BYREF

  v2 = 0;
  v3 = (StateSpace *)((char *)this + 120);
  v4 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
LABEL_10:
    *a2 = v3;
    goto LABEL_11;
  }
  UserProfileFolderPath = GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), v14);
  if ( UserProfileFolderPath < 0 )
  {
    if ( (UserProfileFolderPath & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)UserProfileFolderPath;
    else
      v2 = 1359;
LABEL_9:
    if ( v2 )
      return v2;
    goto LABEL_10;
  }
  v13[0] = 0;
  v2 = CommonHelper::StringCchLengthW(v14, 0x104uLL, v13);
  if ( v2 )
    return v2;
  v8 = *((_DWORD *)this + 12) + v13[0] + 12;
  v9 = v8 + 1;
  v10 = (unsigned __int16 *)State::Allocate<unsigned short>(v8 + 1);
  v11 = v10;
  if ( !v10 )
  {
    v2 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    return v2;
  }
  v4 = v10;
  v2 = CommonHelper::StringCchCopyW(v10, v9, v14);
  if ( !v2 )
  {
    v2 = CommonHelper::StringCchCatW(v4, v9, L"\\Publishers\\");
    if ( !v2 )
    {
      v2 = CommonHelper::StringCchCatW(v4, v9, *((const unsigned __int16 **)this + 5));
      if ( !v2 )
      {
        v4 = 0LL;
        *(_QWORD *)v3 = v11;
        *((_DWORD *)this + 32) = v8;
        goto LABEL_9;
      }
    }
  }
LABEL_11:
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return v2;
}

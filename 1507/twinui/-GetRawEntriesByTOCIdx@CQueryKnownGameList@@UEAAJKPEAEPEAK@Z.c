/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18003E860
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x18003F3D0 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        CQueryKnownGameList *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  __int64 (__fastcall *v8)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rbp
  int TOCByIndex; // eax
  unsigned int LastErrorPreRelease; // ebx
  bool v11; // cf
  const char *v12; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-68h]
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-40h] BYREF
  LONG lDistanceToMove; // [rsp+50h] [rbp-38h]
  unsigned int v21; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  if ( !a3 )
  {
    v14 = 356LL;
LABEL_18:
    LastErrorPreRelease = -2147467261;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)LastErrorPreRelease,
      v16);
    return LastErrorPreRelease;
  }
  if ( !a4 )
  {
    v14 = 357LL;
    goto LABEL_18;
  }
  if ( a2 >= *((_DWORD *)this + 28) )
  {
    LastErrorPreRelease = -2147483637;
    v14 = 359LL;
    goto LABEL_20;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 72, lpCriticalSection);
  v8 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 80LL);
  if ( v8 == CQueryKnownGameList::GetTOCByIndex )
    TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, a2, (struct KnownGameList::CookedKGLTableOfContents *)v19);
  else
    TOCByIndex = v8(this, a2, (struct KnownGameList::CookedKGLTableOfContents *)v19);
  LastErrorPreRelease = TOCByIndex;
  if ( TOCByIndex < 0 )
  {
    v15 = 365LL;
  }
  else
  {
    v11 = *a4 < v21;
    *a4 = v21;
    if ( v11 )
    {
      LastErrorPreRelease = -2147024774;
      goto LABEL_12;
    }
    if ( SetFilePointer(*((HANDLE *)this + 3), lDistanceToMove, 0LL, 0) == -1 )
    {
      LastErrorPreRelease = -2147418113;
      v15 = 375LL;
    }
    else
    {
      if ( !ReadFile(*((HANDLE *)this + 3), a3, *a4, &NumberOfBytesRead, 0LL) )
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x179,
                                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                                v12);
        goto LABEL_12;
      }
      if ( NumberOfBytesRead == *a4 )
      {
        LastErrorPreRelease = 0;
        goto LABEL_12;
      }
      LastErrorPreRelease = -2147024883;
      v15 = 378LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)LastErrorPreRelease,
    v16);
LABEL_12:
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return LastErrorPreRelease;
}

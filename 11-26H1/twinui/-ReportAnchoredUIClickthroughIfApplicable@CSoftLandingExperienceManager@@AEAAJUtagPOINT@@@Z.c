/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180204F64
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180202DE0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180202F20 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180203060 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18007277C (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x180320218 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803207AC (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        POINT a2)
{
  float v4; // xmm2_4
  float v5; // xmm3_4
  HWND v6; // rdi
  HWND v7; // rax
  HWND Ancestor; // rbx
  HSTRING v9; // r8
  HSTRING v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  HSTRING v14; // [rsp+30h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 80) <= 1u )
  {
    v4 = *((float *)this + 93);
    v5 = *((float *)this + 92);
    rc = 0LL;
    if ( SetRect(
           &rc,
           (int)v5,
           (int)v4,
           (int)(float)(v5 + *((float *)this + 94)),
           (int)(float)(v4 + *((float *)this + 95))) )
    {
      if ( PtInRect(&rc, a2) )
      {
        v6 = (HWND)*((_QWORD *)this + 52);
        v7 = WindowFromPoint(a2);
        Ancestor = GetAncestor(v7, 2u);
        if ( Ancestor == GetAncestor(v6, 2u) )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               *((Microsoft::WRL::Wrappers::Details **)this + 44),
                               0LL,
                               v9) )
          {
            v10 = (HSTRING)*((_QWORD *)this + 44);
            v14 = 0LL;
            v11 = UriUnescapeString(v10, &v14);
            if ( v11 < 0 )
            {
              v12 = 1287LL;
LABEL_10:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)v12,
                (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v11);
              return 0LL;
            }
            v11 = ProcessCreativeEvent(1LL, v14);
            if ( v11 < 0 )
            {
              v12 = 1290LL;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  return 0LL;
}

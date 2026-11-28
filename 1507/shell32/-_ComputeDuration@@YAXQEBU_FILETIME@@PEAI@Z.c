/*
 * XREFs of ?_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z @ 0x1803C35F0
 * Callers:
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x1803C3270 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _ComputeDuration(const struct _FILETIME *const a1, unsigned int *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( a1 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)a1->dwHighDateTime << 32)
       - a1->dwLowDateTime;
    LODWORD(v5) = -1;
    if ( (__int64)(v4 / 0x2710) < 0xFFFFFFFFLL )
      v5 = v4 / 0x2710;
    *a2 = v5;
  }
}

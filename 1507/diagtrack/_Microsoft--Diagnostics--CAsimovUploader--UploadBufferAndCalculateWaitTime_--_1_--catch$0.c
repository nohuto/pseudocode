/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x1800E568F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // esi
  Microsoft::Diagnostics::CHeartBeat *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // rbx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 792),
    1120LL,
    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
    (const char *)v3);
  v4 = qword_180143758;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
  ++*((_DWORD *)v4 + 19);
  *((_DWORD *)v4 + 20) = v3;
  LeaveCriticalSection(v5);
  *(_BYTE *)(a2 + 80) = 1;
  return &loc_18006261E;
}

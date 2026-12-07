/*
 * XREFs of ??$make_shared@UInProcPropertyStore@Util@@$$V@std@@YA?AV?$shared_ptr@UInProcPropertyStore@Util@@@0@XZ
 * Callers:
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<Util::InProcPropertyStore,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(24LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v3 + 2) = &Util::InProcPropertyStore::`vftable';
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}

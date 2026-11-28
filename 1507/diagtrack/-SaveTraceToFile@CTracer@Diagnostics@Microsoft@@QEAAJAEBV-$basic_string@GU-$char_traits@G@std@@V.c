/*
 * XREFs of ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4
 * Callers:
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x18007FE38 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800807AC (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile(__int64 a1, const OLECHAR *a2)
{
  unsigned int v4; // eax
  int v5; // eax
  __int64 v6; // r12
  OLECHAR *v7; // rbx
  OLECHAR *v8; // rdi
  int v9; // eax
  __int64 v10; // r12
  OLECHAR *v11; // rbx
  int v12; // eax
  wil *v13; // rcx
  __int64 v14; // rdi
  __int64 result; // rax
  signed int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  OLECHAR *v19; // [rsp+90h] [rbp+18h]
  OLECHAR *v20; // [rsp+98h] [rbp+20h]

  try
  {
    if ( !*(_QWORD *)(a1 + 48) )
    {
      v4 = wil::verify_hresult<long>(0x80070006);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        390LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)v4);
    }
    v18 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _QWORD, __int64, GUID *, __int64 *))(a1 + 32))(
           *(_QWORD *)a1,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v18);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        400LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v5);
    v6 = v18;
    v7 = SysAllocString((const OLECHAR *)&psz);
    v19 = v7;
    if ( !v7 )
      ATL::AtlThrowImpl(-2147024882);
    v8 = SysAllocString(L"TraceMerge_Default");
    v20 = v8;
    if ( !v8 )
      ATL::AtlThrowImpl(-2147024882);
    v9 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, OLECHAR *))(*(_QWORD *)v6 + 56LL))(v6, v8, v7);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        402LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v9);
    SysFreeString(v8);
    SysFreeString(v7);
    v10 = *(_QWORD *)(a1 + 40);
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const OLECHAR **)a2;
    if ( a2 )
    {
      v11 = SysAllocString(a2);
      v19 = v11;
      if ( !v11 )
        ATL::AtlThrowImpl(-2147024882);
    }
    else
    {
      v11 = 0LL;
      v19 = 0LL;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, __int64))(*(_QWORD *)v10 + 96LL))(
            v10,
            v11,
            *(_QWORD *)(a1 + 48),
            v18);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        404LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    SysFreeString(v11);
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v16 = wil::ResultFromCaughtException(v13);
    LODWORD(v18) = v16;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x26u,
      0x5DCu,
      v16,
      3u,
      L"CTracer::SaveTraceToFile() failed");
    if ( v16 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A5,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v16);
    return (unsigned int)v18;
  }
  return result;
}

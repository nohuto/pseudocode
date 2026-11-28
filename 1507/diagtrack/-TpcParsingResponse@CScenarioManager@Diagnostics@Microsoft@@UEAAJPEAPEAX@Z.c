/*
 * XREFs of ?TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x180046230
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180025B68 (-reset@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapped.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800D56F0 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ?Create@CSnippingStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAUISequentialStream@@PEBDK2KPEAVISnippingStreamCallbacks@23@@Z @ 0x1800DA348 (-Create@CSnippingStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAUISequentialStream@@PEBDK2KPEAVI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::TpcParsingResponse(
        Microsoft::Diagnostics::CScenarioManager *this,
        void **a2)
{
  const char *v4; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  const char *v9; // r8
  unsigned int v10; // r9d
  unsigned int v11; // edi
  __int64 v12; // rdx
  struct Microsoft::Diagnostics::ISnippingStreamCallbacks *v13; // rax
  void **v14; // rdi
  struct Microsoft::Diagnostics::CSnippingStream *v15; // rsi
  const char *v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+8h] BYREF
  struct Microsoft::Diagnostics::CSnippingStream *v20; // [rsp+70h] [rbp+18h] BYREF

  if ( !GetFileSizeEx(*((HANDLE *)this + 67), &FileSize) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x973,
             (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
             v4);
  if ( FileSize.HighPart )
  {
    v6 = -2147024673;
    v7 = 2421LL;
    goto LABEL_21;
  }
  if ( !FileSize.LowPart )
  {
    v6 = -2147023286;
    v7 = 2420LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v6);
    return v6;
  }
  v8 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v20, *((void **)this + 67), 2u);
  v11 = v8;
  if ( v8 < 0 )
  {
    v12 = 2426LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
    return v11;
  }
  if ( v20 != *((struct Microsoft::Diagnostics::CSnippingStream **)this + 68) )
    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset((_QWORD **)this + 68, v20);
  v13 = (Microsoft::Diagnostics::CScenarioManager *)((char *)this - 8);
  if ( this != (Microsoft::Diagnostics::CScenarioManager *)8 )
    v13 = (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 8);
  v8 = Microsoft::Diagnostics::CSnippingStream::Create(
         &v20,
         *((struct ISequentialStream **)this + 68),
         v9,
         v10,
         v16,
         v17,
         v13);
  v11 = v8;
  if ( v8 < 0 )
  {
    v12 = 2438LL;
    goto LABEL_8;
  }
  v14 = (void **)*((_QWORD *)this + 69);
  v15 = v20;
  if ( v20 != (struct Microsoft::Diagnostics::CSnippingStream *)v14 )
  {
    if ( v14 )
    {
      operator delete[](v14[3]);
      operator delete(v14);
    }
    *((_QWORD *)this + 69) = v15;
  }
  *a2 = (void *)*((_QWORD *)this + 69);
  return 0LL;
}

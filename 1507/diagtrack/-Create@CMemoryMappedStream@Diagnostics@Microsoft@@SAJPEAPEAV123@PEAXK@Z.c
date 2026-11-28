/*
 * XREFs of ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800D56F0
 * Callers:
 *     ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198 (-ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z.c)
 *     ?TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x180046230 (-TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DDF84 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Create(
        struct Microsoft::Diagnostics::CMemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v3; // ebx
  const char *v8; // r9
  unsigned int LastErrorPreRelease; // ebx
  HANDLE FileMappingW; // rax
  const char *v11; // r9
  void *v12; // rsi
  const void *v13; // rdi
  const char *v14; // r9
  struct Microsoft::Diagnostics::CMemoryMappedStream *v15; // rax
  LARGE_INTEGER v16; // rcx
  signed int LastError; // eax
  unsigned __int64 v18; // rcx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 2;
  if ( a3 == 2 )
  {
    v3 = 4;
  }
  else if ( a3 != 4 )
  {
    switch ( a3 )
    {
      case 8u:
        v3 = 1;
        break;
      case 0x20u:
        v3 = 36;
        break;
      case 0x40u:
        v3 = 34;
        break;
      case 0x80u:
        v3 = 33;
        break;
      default:
        return 2147942487LL;
    }
  }
  if ( !GetFileSizeEx(a2, &FileSize) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x2DB,
             (__int64)"base\\diagnosis\\diagtrack\\common\\memorymappedstream.cpp",
             v8);
  if ( FileSize.HighPart )
  {
    LastErrorPreRelease = -2147024673;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2DC,
      (__int64)"base\\diagnosis\\diagtrack\\common\\memorymappedstream.cpp",
      (const char *)0x800700DFLL);
  }
  else
  {
    FileMappingW = CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
    v12 = FileMappingW;
    if ( FileMappingW )
    {
      v13 = MapViewOfFile(FileMappingW, v3, 0, 0, 0LL);
      if ( v13 )
      {
        v15 = (struct Microsoft::Diagnostics::CMemoryMappedStream *)operator new(
                                                                      0x28uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
        if ( v15 )
        {
          v16 = FileSize;
          *(_QWORD *)v15 = &Microsoft::Diagnostics::CMemoryMappedStream::`vftable';
          *((_QWORD *)v15 + 1) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
          *((_QWORD *)v15 + 2) = v13;
          *((_QWORD *)v15 + 4) = 0LL;
          *((LARGE_INTEGER *)v15 + 3) = v16;
        }
        *a1 = v15;
        if ( v15 )
        {
          v13 = 0LL;
          LastErrorPreRelease = 0;
        }
        else
        {
          LastErrorPreRelease = -2147024882;
        }
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x2EC,
                                (__int64)"base\\diagnosis\\diagtrack\\common\\memorymappedstream.cpp",
                                v14);
      }
      if ( v13 && !UnmapViewOfFile(v13) )
      {
        LastError = GetLastError();
        v18 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v18 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
        __debugbreak();
      }
      if ( !CloseHandle(v12) )
      {
        v19 = GetLastError();
        v20 = (unsigned __int16)v19 | 0x80070000;
        if ( v19 <= 0 )
          v20 = (unsigned int)v19;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
        JUMPOUT(0x1800D58E4LL);
      }
    }
    else
    {
      return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                             retaddr,
                             (void *)0x2E5,
                             (__int64)"base\\diagnosis\\diagtrack\\common\\memorymappedstream.cpp",
                             v11);
    }
  }
  return LastErrorPreRelease;
}

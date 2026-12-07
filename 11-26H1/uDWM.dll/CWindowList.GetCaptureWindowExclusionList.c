/*
 * XREFs of ?GetCaptureWindowExclusionList@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_BUILDCAPTUREWINDOWVISUALEXCLUSIONLIST@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCWindowData@@@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@AEAAPEAPEAVCWindowData@@QEAPEAV2@AEBQEAV2@@Z
 *     ??$_Reallocate@$0A@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXAEA_K@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::GetCaptureWindowExclusionList(void *a1, __int64 a2, __int64 a3)
{
  void *v5; // rbx
  HANDLE CurrentProcess; // rax
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  void *v10; // rdx
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 *v14; // rdx
  HANDLE v15; // rax
  PVOID v16; // rbx
  HANDLE v17; // rax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19[2]; // [rsp+58h] [rbp-18h] BYREF
  char v20; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID BaseAddress; // [rsp+A0h] [rbp+30h] BYREF
  void *v23; // [rsp+A8h] [rbp+38h] BYREF
  ULONG_PTR ViewSize; // [rsp+B8h] [rbp+48h] BYREF

  BaseAddress = a1;
  v23 = *(void **)(a2 + 12);
  v5 = v23;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  BaseAddress = 0LL;
  CurrentProcess = GetCurrentProcess();
  v7 = NtMapViewOfSection(v5, CurrentProcess, &BaseAddress, 0LL, 0LL, &SectionOffset, &ViewSize, ViewUnmap, 0, 2u);
  if ( v7 >= 0 )
  {
    v19[1] = (__int64)&BaseAddress;
    v20 = 1;
    v19[0] = 0LL;
    if ( is_mul_ok(*(unsigned int *)(a2 + 20), 8uLL) && ViewSize >= 8 * (unsigned __int64)*(unsigned int *)(a2 + 20) )
    {
      v10 = *(void **)a3;
      if ( *(_QWORD *)a3 != *(_QWORD *)(a3 + 8) )
      {
        *(_QWORD *)(a3 + 8) = v10;
      }
      v19[0] = *(unsigned int *)(a2 + 20);
      if ( v19[0] > (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 16) - (_QWORD)v10) >> 3) )
      {
        std::vector<HWND__ *>::_Reallocate<0>((void **)a3, (unsigned __int64 *)v19);
      }
      v11 = BaseAddress;
      v12 = 0LL;
      if ( *(_DWORD *)(a2 + 20) )
      {
        do
        {
          v13 = v11[v12];
          v19[0] = v13;
          v14 = *(__int64 **)(a3 + 8);
          if ( v14 == *(__int64 **)(a3 + 16) )
          {
            std::vector<CWindowData *>::_Emplace_reallocate<CWindowData * const &>(a3, (__int64)v14, v19);
          }
          else
          {
            *v14 = v13;
            *(_QWORD *)(a3 + 8) += 8LL;
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (unsigned int)v12 < *(_DWORD *)(a2 + 20) );
        v11 = BaseAddress;
      }
      if ( v11 )
      {
        v15 = GetCurrentProcess();
        NtUnmapViewOfSection(v15, v11);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8830LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)0x80070057LL);
      v16 = BaseAddress;
      if ( BaseAddress )
      {
        v17 = GetCurrentProcess();
        NtUnmapViewOfSection(v17, v16);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      return 2147942487LL;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2270,
           (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
           (const char *)(unsigned int)v7);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
    return v8;
  }
}

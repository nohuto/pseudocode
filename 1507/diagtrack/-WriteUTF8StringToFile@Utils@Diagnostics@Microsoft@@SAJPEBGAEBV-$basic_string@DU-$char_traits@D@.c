/*
 * XREFs of ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18000DF0C
 * Callers:
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DEA4 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AE80 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(const WCHAR *a1, _QWORD *a2)
{
  HANDLE FileW; // rdi
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int LastError; // ebx
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp+18h] BYREF

  NumberOfBytesWritten = 0;
  FileW = CreateFileW(a1, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    v5 = 1227LL;
  }
  else
  {
    v6 = a2[2];
    if ( !v6 )
      goto LABEL_9;
    if ( a2[3] >= 0x10uLL )
      a2 = (_QWORD *)*a2;
    if ( WriteFile(FileW, a2, v6, &NumberOfBytesWritten, 0LL) )
    {
LABEL_9:
      LastError = 0;
      goto LABEL_10;
    }
    v5 = 1231LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v5,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                v4);
LABEL_10:
  if ( FileW != (HANDLE)-1LL && !CloseHandle(FileW) )
  {
    v9 = GetLastError();
    v10 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 <= 0 )
      v10 = (unsigned int)v9;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
    JUMPOUT(0x18000DFD9LL);
  }
  return LastError;
}

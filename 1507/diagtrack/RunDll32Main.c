/*
 * XREFs of RunDll32Main @ 0x180008D90
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180001FD0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180008CFC (-SysprepGeneralizeMain@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall RunDll32Main(const struct _TlgProvider_t *a1, __int64 a2, GUID *a3, const GUID *a4)
{
  HRESULT v5; // eax
  size_t v6; // rdi
  bool v7; // zf
  size_t v8; // r8
  const char *v9; // rcx
  bool v10; // si
  const char *v11; // rcx
  bool v12; // bl
  char *String1[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    TlgWrite(a1, &unk_180110739, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)String1);
  }
  v5 = CoInitializeEx(0LL, 0);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      785LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\win7\\../precomp_impl.h",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x180008F42LL);
  }
  if ( !a3 )
    goto LABEL_26;
  v14 = 0LL;
  v6 = -1LL;
  v7 = LOBYTE(a3->Data1) == 0;
  v15 = 15LL;
  LOBYTE(String1[0]) = 0;
  if ( v7 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_BYTE *)&a3->Data1 + v8) );
  }
  std::string::assign(String1, (char *)a3, v8);
  v9 = (const char *)String1;
  if ( v15 >= 0x10 )
    v9 = String1[0];
  v10 = _stricmp(v9, "UploadEtlFilesOnly") == 0;
  if ( v15 >= 0x10 )
    operator delete(String1[0]);
  if ( !v10 )
  {
    v14 = 0LL;
    v7 = LOBYTE(a3->Data1) == 0;
    v15 = 15LL;
    LOBYTE(String1[0]) = 0;
    if ( v7 )
    {
      v6 = 0LL;
    }
    else
    {
      do
        ++v6;
      while ( *((_BYTE *)&a3->Data1 + v6) );
    }
    std::string::assign(String1, (char *)a3, v6);
    v11 = (const char *)String1;
    if ( v15 >= 0x10 )
      v11 = String1[0];
    v12 = _stricmp(v11, "SysprepGeneralize") == 0;
    if ( v15 >= 0x10 )
      operator delete(String1[0]);
    if ( v12 )
    {
      SysprepGeneralizeMain();
      goto LABEL_27;
    }
LABEL_26:
    StandaloneMain();
    goto LABEL_27;
  }
  UploadEtlFilesMain();
LABEL_27:
  CoUninitialize();
}

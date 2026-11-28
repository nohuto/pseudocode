/*
 * XREFs of ??$?0$$CBDVBufferDeleter@cloud_store@wil@@$0A@@?$shared_ptr@$$CBD@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180238DB0
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180244A18 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18023D89C (--$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@c.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::shared_ptr<char const>::shared_ptr<char const>(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = *a3;
  *a3 = 0LL;
  v7 = v5;
  std::shared_ptr<char const>::_Setpd<char const *,wil::cloud_store::BufferDeleter>(a1, a2, &v7);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(a3);
  return a1;
}

/*
 * XREFs of ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z
 * Callers:
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::_GetHandlerQuerySourceEx(
        CAutoplayHandler *this,
        __int64 a2,
        struct IQuerySource **a3)
{
  int v5; // ebx
  struct IQuerySource *v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0LL;
  v5 = QuerySourceCreateFromKey(
         a2,
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\Handlers",
         0LL,
         (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         (__int64)&v7);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           *((_QWORD *)this + 2),
           &v8);
    if ( v5 < 0 )
    {
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      *a3 = v7;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  }
  return (unsigned int)v5;
}

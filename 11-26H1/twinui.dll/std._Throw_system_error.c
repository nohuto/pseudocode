/*
 * XREFs of ?_Throw_system_error@std@@YAXW4errc@1@@Z
 * Callers:
 *     ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 *     ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 * Callees:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Throw_system_error(int a1)
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_OWORD *)std::make_error_code((__int64)v2, a1);
  std::system_error::system_error(pExceptionObject, &v1);
  throw (std::system_error *)pExceptionObject;
}

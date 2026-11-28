/*
 * XREFs of ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18021C5B4
 * Callers:
 *     ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021C8A0 (-lock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 *     ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021C950 (-unlock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18021B704 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18021C8E4 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

void __fastcall __noreturn std::_Throw_system_error(unsigned int a1)
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_OWORD *)std::make_error_code(v2, a1);
  std::system_error::system_error(pExceptionObject, &v1);
  throw (std::system_error *)pExceptionObject;
}

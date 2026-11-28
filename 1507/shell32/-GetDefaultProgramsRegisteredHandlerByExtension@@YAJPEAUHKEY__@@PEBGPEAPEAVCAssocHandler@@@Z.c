/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1800044E0
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x1800043B8 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180002258 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultProgramsRegisteredHandlerByExtension(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CAssocHandler **a3,
        int a4)
{
  int v6; // esi
  int BOOLWithREGSAM; // eax
  int v8; // ecx
  __int64 result; // rax
  _DWORD v10[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v11[80]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = (int)a1;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM((_DWORD)a1, 0, (unsigned int)L"Hidden", a4, (__int64)v10);
  v8 = v10[0];
  if ( BOOLWithREGSAM < 0 )
    v8 = 0;
  if ( v8 )
    return 2147943555LL;
  result = SHRegGetStringExW(v6, (unsigned int)L"FileAssociations", (_DWORD)a2, 2, (__int64)v11, 39);
  if ( (int)result >= 0 )
    return SHCreateCAssocHandler(2LL, (__int64)a2, (__int64)v11, a3);
  return result;
}

/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180258728
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180259260 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180002258 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x180255840 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1803D0A68 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        CBrowserRegistryCache *a1,
        const unsigned __int16 *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  CEnumProtocolHandlers *v4; // rsi
  __int16 v7; // di
  bool v8; // r12
  unsigned int v9; // r14d
  unsigned __int64 i; // rbp
  CAssocHandler *v11; // rbx
  int v12; // eax
  struct IAssocHandler *v13; // rdx
  bool v15; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+34h] [rbp-54h]
  struct CEnumProtocolHandlers *v17; // [rsp+38h] [rbp-50h]
  CAssocHandler *v18; // [rsp+40h] [rbp-48h] BYREF

  v17 = a4;
  v4 = a4;
  v16 = (int)a1;
  v7 = (__int16)a1;
  v8 = ((unsigned __int16)a1 & 0x2000) != 0 && IsBrowserExtension(a2);
  v9 = 0;
  for ( i = 1LL; i < *((_QWORD *)a3 + 1); ++i )
  {
    if ( !v8
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           a1,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
           &v15,
           0LL) >= 0
      && v15 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      if ( (int)SHCreateCAssocHandler(2LL, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * i), &v18) >= 0 )
      {
        v11 = v18;
        if ( (v7 & 0x1000) == 0
          || (v12 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)v18 + 8) + 24LL))((char *)v18 + 64), v4 = v17, v12) )
        {
          if ( v11 )
            v13 = (struct IAssocHandler *)((char *)v11 + 16);
          else
            v13 = 0LL;
          if ( (int)CEnumProtocolHandlers::AppendHandler(v4, v13) >= 0 )
            ++v9;
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      v7 = v16;
    }
  }
  return v9;
}

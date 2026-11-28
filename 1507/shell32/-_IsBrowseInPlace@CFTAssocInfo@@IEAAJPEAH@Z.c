/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x18047E9B8
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18047C5A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x18040DEB0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsBrowseInPlace(CFTAssocInfo *this, int *a2)
{
  __int64 *v2; // r14
  unsigned int v4; // edi
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[4]; // [rsp+34h] [rbp-24h] BYREF

  v2 = (__int64 *)((char *)this + 8);
  v4 = 0;
  *a2 = 0;
  if ( !(unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
    return 1;
  v5 = *v2;
  v7 = 4;
  if ( !(*(unsigned int (__fastcall **)(__int64 *, _QWORD, const unsigned __int16 *, _BYTE *, int *))(v5 + 88))(
          v2,
          0LL,
          L"BrowserFlags",
          v8,
          &v7) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = ((unsigned __int8)~v8[0] >> 3) & 1;
  return v4;
}

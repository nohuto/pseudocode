/*
 * XREFs of ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 * Callees:
 *     ??0CFTAssocStore@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z
 *     ?Release@CFTAssocStore@@UEAAKXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTAssocInfo::GetBOOL(CFTAssocInfo *this, unsigned int a2, int *a3)
{
  int v5; // ecx
  bool v6; // zf
  int v7; // eax
  int AssocInfo; // esi
  CFTAssocStore *v10; // rax
  CFTAssocStore *v11; // rax
  CFTAssocStore *v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rbx
  HKEY v15; // rcx
  void *ppv[2]; // [rsp+40h] [rbp-49h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v19[40]; // [rsp+60h] [rbp-29h] BYREF

  v5 = *((_DWORD *)this + 274) - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return (unsigned int)-2147024809;
    }
    if ( a2 > 0x40 )
    {
      if ( a2 == 128 || a2 == 256 || a2 == 2048 || a2 == 4096 )
      {
        return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
      }
      v6 = a2 == 0x4000;
LABEL_20:
      if ( v6 )
      {
        return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
      }
      return (unsigned int)-2147024809;
    }
    switch ( a2 )
    {
      case 0x40u:
      case 1u:
        return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
      case 4u:
        v7 = CRegSupport::RSValueExist((CFTAssocInfo *)((char *)this + 8), 0LL, L"AlwaysShowExt");
        break;
      case 8u:
        return (unsigned int)CFTAssocInfo::_IsBrowseInPlace(this, a3);
      case 0x10u:
        if ( !(unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
        {
          AssocInfo = 1;
          v7 = 0;
LABEL_47:
          *a3 = v7;
          return (unsigned int)AssocInfo;
        }
        v7 = 1;
        break;
      default:
        v6 = a2 == 32;
        goto LABEL_20;
    }
LABEL_46:
    AssocInfo = 0;
    goto LABEL_47;
  }
  if ( a2 == 512 )
  {
    LODWORD(ppv[0]) = 39;
    if ( !(unsigned int)CRegSupport::RSGetTextValue(
                          (CFTAssocInfo *)((char *)this + 8),
                          0LL,
                          0LL,
                          v19,
                          (const unsigned int *)ppv)
      || (v7 = 1, !v19[0]) )
    {
      v7 = 0;
    }
    goto LABEL_46;
  }
  if ( a2 == 1024 )
  {
    *(_QWORD *)&clsid.Data1 = 0LL;
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288, 0, 0x20019u, (PHKEY)&clsid) )
    {
      *a3 = 0;
    }
    else
    {
      v15 = *(HKEY *)&clsid.Data1;
      *a3 = 1;
      RegCloseKey(v15);
    }
    return 0;
  }
  AssocInfo = -2147467259;
  if ( a2 != 2048 )
  {
    if ( a2 != 0x2000 )
    {
      return (unsigned int)-2147024809;
    }
    *a3 = 0;
    ppv[0] = 0LL;
    clsid = CLSID_QueryAssociations;
    if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv) < 0 )
    {
      return (unsigned int)AssocInfo;
    }
    (*(void (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
      ppv[0],
      0LL,
      (char *)this + 576,
      0LL,
      0LL);
    if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(
            ppv[0],
            0LL,
            4LL,
            0LL,
            0LL,
            0LL) )
    {
      *a3 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    return 0;
  }
  v10 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)&clsid.Data1 = v10;
  if ( v10 )
  {
    v11 = CFTAssocStore::CFTAssocStore(v10);
    v12 = v11;
    if ( v11 )
    {
      *(_QWORD *)&clsid.Data1 = 0LL;
      AssocInfo = CFTAssocStore::GetAssocInfo(
                    v11,
                    (const unsigned __int16 *)this + 288,
                    1u,
                    (struct IAssocInfo **)&clsid);
      if ( AssocInfo >= 0 )
      {
        v13 = *(_QWORD *)&clsid.Data1;
        LODWORD(ppv[0]) = 39;
        AssocInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, void **))(**(_QWORD **)&clsid.Data1
                                                                                            + 48LL))(
                      *(_QWORD *)&clsid.Data1,
                      4LL,
                      v19,
                      ppv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( AssocInfo >= 0 )
        {
          AssocInfo = CFTAssocStore::GetAssocInfo(v12, v19, 2u, (struct IAssocInfo **)&clsid);
          if ( AssocInfo >= 0 )
          {
            v14 = *(_QWORD *)&clsid.Data1;
            AssocInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&clsid.Data1 + 64LL))(
                          *(_QWORD *)&clsid.Data1,
                          2048LL,
                          a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      CFTAssocStore::Release(v12);
    }
  }
  return (unsigned int)AssocInfo;
}

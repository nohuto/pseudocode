/*
 * XREFs of ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x1805BC5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1801BA61C (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805BAAF8 (--0CFTAssocStore@@QEAA@XZ.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805BAD20 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1805BAF20 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1805BD774 (-_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 *     ?_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1805BD860 (-_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocInfo::GetString(CFTAssocInfo *this, unsigned int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v12; // r8
  int AssocInfo; // edi
  struct IAssocInfo *v14; // rax
  CFTAssocStore *v15; // rax
  CFTAssocStore *v16; // r12
  struct IAssocInfo *v17; // rbx
  struct IAssocInfo *v18; // rbx
  struct IAssocInfo *v20[2]; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v21[4]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v22[40]; // [rsp+50h] [rbp-49h] BYREF

  *a3 = 0;
  v8 = *((_DWORD *)this + 274) - 1;
  if ( !v8 )
  {
    switch ( a2 )
    {
      case 1u:
        v12 = (unsigned __int16 *)((char *)this + 578);
        goto LABEL_39;
      case 2u:
        goto LABEL_11;
      case 4u:
        v10 = CRegSupport::RSGetTextValue((CFTAssocInfo *)((char *)this + 8), 0LL, 0LL, a3, a4);
        return v10 == 0 ? 0x80004005 : 0;
      case 8u:
        goto LABEL_28;
      case 0x20u:
        return (unsigned int)CFTAssocInfo::_GetOpenWithInfo(this, a3, *a4);
      case 0x100u:
LABEL_28:
        v21[0] = 39;
        v20[0] = 0LL;
        v14 = (struct IAssocInfo *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v20[1] = v14;
        if ( v14 && (v15 = CFTAssocStore::CFTAssocStore(v14), (v16 = v15) != 0LL) )
        {
          AssocInfo = CFTAssocStore::GetAssocInfo(v15, (const unsigned __int16 *)this + 288, 1u, v20);
          if ( AssocInfo >= 0 )
          {
            v17 = v20[0];
            AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, unsigned __int16 *, unsigned int *))(*(_QWORD *)v20[0] + 48LL))(
                          v20[0],
                          4LL,
                          v22,
                          v21);
            (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( AssocInfo >= 0 )
            {
              AssocInfo = CFTAssocStore::GetAssocInfo(v16, v22, 2u, v20);
              if ( AssocInfo >= 0 )
              {
                v18 = v20[0];
                AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *, unsigned int *))(*(_QWORD *)v20[0] + 48LL))(
                              v20[0],
                              a2,
                              a3,
                              a4);
                (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
          }
          CFTAssocStore::Release(v16);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
        return (unsigned int)AssocInfo;
    }
    return (unsigned int)-2147024809;
  }
  if ( v8 != 1 )
    return (unsigned int)-2147024809;
  v9 = *((_DWORD *)this + 405);
  if ( !v9 )
  {
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 128 )
        {
          v21[0] = *a4;
          v10 = CRegSupport::RSGetTextValue((CFTAssocInfo *)((char *)this + 8), L"shell", 0LL, a3, v21);
          return v10 == 0 ? 0x80004005 : 0;
        }
        if ( a2 == 256 )
        {
          v21[0] = *a4;
          v10 = CRegSupport::RSGetTextValue((CFTAssocInfo *)((char *)this + 8), L"DefaultIcon", 0LL, a3, v21);
          return v10 == 0 ? 0x80004005 : 0;
        }
        return (unsigned int)-2147024809;
      }
      return (unsigned int)CFTAssocInfo::_GetProgIDDescr(this, a3, *a4);
    }
LABEL_11:
    v12 = (unsigned __int16 *)((char *)this + 576);
LABEL_39:
    StringCchCopyW(a3, *a4, v12);
    return 0;
  }
  if ( v9 != 4 )
    return (unsigned int)-2147024809;
  if ( a2 == 64 )
  {
    v12 = (unsigned __int16 *)((char *)this + 1100);
    goto LABEL_39;
  }
  AssocInfo = -2147467259;
  if ( a2 == 512 )
    return !(unsigned int)CRegSupport::RSGetTextValue((CFTAssocInfo *)((char *)this + 8), 0LL, 0LL, a3, a4) || *a3 == 0;
  return (unsigned int)AssocInfo;
}

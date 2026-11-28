/*
 * XREFs of ?_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FEEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18022E024 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

__int64 __fastcall CFSFolder::_GetEncryptionOwners(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v6; // rax
  int Status; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  HLOCAL v12; // rdi
  WCHAR *v13; // rsi
  unsigned int v14; // r14d
  unsigned __int16 *v15; // rcx
  int v16; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v20; // [rsp+50h] [rbp-B0h] BYREF
  const struct _ITEMID_CHILD *v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v23[3]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v24[528]; // [rsp+70h] [rbp-90h] BYREF

  v21 = a2;
  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  v6 = *((_QWORD *)a1 + 6);
  v22 = 0x2000;
  Status = (*(__int64 (__fastcall **)(char *, __int64, const struct _ITEMID_CHILD **, int *))(v6 + 72))(
             (char *)a1 + 48,
             1LL,
             &v21,
             &v22);
  if ( Status >= 0 && (v22 & 0x2000) != 0 )
  {
    Status = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*((_QWORD *)a1 + 39)
                                                                                               + 72LL))(
               (char *)a1 + 312,
               v21,
               v24,
               260LL);
    if ( Status >= 0 )
    {
      Status = EnterpriseDataGetStatus(v24, v23);
      if ( Status >= 0 && (unsigned int)(v23[0] - 2) <= 3 )
      {
        Status = QueryIdentityProtectors(v24, &v20);
        if ( Status >= 0 )
        {
          v8 = (__int64)v20;
          v9 = 0LL;
          if ( *v20 )
          {
            v8 = *((_QWORD *)v20 + 1);
            v10 = *v20;
            do
            {
              v11 = -1LL;
              do
                ++v11;
              while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 16LL) + 2 * v11) );
              v8 += 8LL;
              v9 += v11 + 1;
              --v10;
            }
            while ( v10 );
          }
          v12 = (HLOCAL)(v9 + 1);
          Status = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, (unsigned __int64)v12, &hMem);
          if ( Status >= 0 )
          {
            v13 = (WCHAR *)hMem;
            v14 = 0;
            v15 = (unsigned __int16 *)hMem;
            hMem = v12;
            v19 = v15;
            while ( v14 < *v20 )
            {
              v16 = StringCchPrintfExW(
                      v15,
                      (size_t)v12,
                      &v19,
                      (unsigned __int64 *)&hMem,
                      0x400u,
                      L"%s;",
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 8LL * v14++) + 16LL));
              Status = v16;
              if ( v16 < 0 )
                break;
              v15 = v19;
              v12 = hMem;
            }
            if ( Status >= 0 )
              Status = InitPropVariantFromStringEx(v13, 4127LL, a4);
            LocalFree(v13);
          }
          FreeIdentityProtectorList(v20);
        }
      }
    }
  }
  return (unsigned int)Status;
}

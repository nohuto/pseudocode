/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E40B4
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18009B688 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800AC9F4 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x1803B7E74 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ @ 0x1803E4008 (--1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ.c)
 *     sub_1803E405C @ 0x1803E405C (sub_1803E405C.c)
 *     EdpFreeEnterpriseContext @ 0x1805D7F88 (EdpFreeEnterpriseContext.c)
 *     EdpGetEnterpriseContextByName @ 0x1805D7FF0 (EdpGetEnterpriseContextByName.c)
 */

__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  int EnterpriseContextByName; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int128 v23; // [rsp+28h] [rbp-49h] BYREF
  char v24; // [rsp+38h] [rbp-39h]
  LPVOID lpMem; // [rsp+40h] [rbp-31h] BYREF
  LPVOID v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h]
  __int64 v28; // [rsp+58h] [rbp-19h]
  __int128 v29; // [rsp+60h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1h] BYREF
  __int64 v31; // [rsp+78h] [rbp+7h]
  __int64 v32; // [rsp+80h] [rbp+Fh]
  __int128 v33; // [rsp+88h] [rbp+17h] BYREF
  __int64 v34; // [rsp+98h] [rbp+27h]
  __int64 v35; // [rsp+A0h] [rbp+2Fh]
  __int64 v36; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)&v29 = this;
  v33 = 0LL;
  *((_QWORD *)&v29 + 1) = &v33;
  v34 = 0LL;
  v35 = 0LL;
  v23 = v29;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)&v33, (__int64)a2);
  *(_QWORD *)&v29 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v29);
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int128 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v29);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v29;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_AppUserModel_PackageFullName,
           &v30);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x226,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v6);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      goto LABEL_24;
    }
    lpMem = 0LL;
    EnterpriseContextByName = EdpGetEnterpriseContextByName(v30, v7, &lpMem);
    v4 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName >= 0 )
    {
      v11 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
              (__int64)&v33 + 8,
              *(unsigned int *)(*(_QWORD *)lpMem + 4LL));
      v4 = v11;
      if ( v11 >= 0 )
      {
        v12 = lpMem;
        v13 = 0LL;
        v14 = *(_QWORD *)lpMem;
        if ( !*(_DWORD *)(*(_QWORD *)lpMem + 4LL) )
        {
LABEL_20:
          v4 = 0;
LABEL_21:
          if ( v12 )
            EdpFreeEnterpriseContext(v12);
          goto LABEL_23;
        }
        v15 = 0LL;
        while ( 1 )
        {
          v16 = *(_QWORD *)(v15 + v14 + 24);
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v26,
                  v16,
                  0xFFFFFFFFFFFFFFFFuLL);
          v4 = v17;
          if ( v17 < 0 )
            break;
          v18 = v34;
          if ( v34 == v36 )
          {
            v4 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                   (__int64)&v33 + 8,
                   v34 + 1);
            if ( (v4 & 0x80000000) != 0 )
            {
              v21 = v4;
              v22 = 567LL;
              goto LABEL_27;
            }
            v18 = v34;
          }
          v34 = v18 + 1;
          v19 = (_QWORD *)(*((_QWORD *)&v33 + 1) + 8 * (3 * (v18 + 1) - 3));
          if ( v19 )
          {
            v19[1] = v27;
            v19[2] = v28;
            *v19 = v26;
            v26 = 0LL;
            v28 = 0LL;
            v27 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v12 = lpMem;
          ++v13;
          v15 += 16LL;
          v14 = *(_QWORD *)lpMem;
          if ( v13 >= *(unsigned int *)(*(_QWORD *)lpMem + 4LL) )
            goto LABEL_20;
        }
        v21 = (unsigned int)v17;
        v22 = 566LL;
LABEL_27:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v22,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
LABEL_10:
        v12 = lpMem;
        goto LABEL_21;
      }
      v9 = (unsigned int)v11;
      v10 = 562LL;
    }
    else
    {
      v9 = v4;
      v10 = 560LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v9);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x224,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v3);
LABEL_24:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v29);
  v24 = 0;
  sub_1803E405C(&v23);
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v33);
  return v4;
}

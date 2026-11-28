/*
 * XREFs of ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805C7E14
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802017AC (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180203C9C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1802041F4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1805C8384 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 *     ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z @ 0x1805C85A4 (-ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadDefaultAssociationsXml(__int64 a1, __int64 *a2, unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT DefaultAssociationsVersion; // eax
  __int64 v8; // rdx
  char v9; // bl
  int v10; // eax
  unsigned int v11; // edi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a2,
         2uLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    DefaultAssociationsVersion = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v6 = DefaultAssociationsVersion;
    if ( DefaultAssociationsVersion >= 0 )
    {
      DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(
                                     ppvObject,
                                     a1);
      v6 = DefaultAssociationsVersion;
      if ( DefaultAssociationsVersion >= 0 )
      {
        v9 = 0;
        while ( !v9 )
        {
          v15 = 0;
          v10 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v15);
          v11 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8E,
              (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
              (const char *)(unsigned int)v10);
            v6 = v11;
            goto LABEL_24;
          }
          if ( v15 == 1 )
          {
            lpString1 = 0LL;
            DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject
                                                                                             + 112LL))(
                                           ppvObject,
                                           &lpString1,
                                           0LL);
            v6 = DefaultAssociationsVersion;
            if ( DefaultAssociationsVersion < 0 )
            {
              v8 = 147LL;
              goto LABEL_7;
            }
            if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
            {
              v6 = -2147418113;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x95,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
                (const char *)0x8000FFFFLL,
                (int)"Unexpected element: %ws",
                (const char *)lpString1);
              goto LABEL_24;
            }
            if ( a3 )
            {
              DefaultAssociationsVersion = ReadDefaultAssociationsVersion((struct IXmlReader *)ppvObject, a3);
              v6 = DefaultAssociationsVersion;
              if ( DefaultAssociationsVersion < 0 )
              {
                v8 = 153LL;
                goto LABEL_7;
              }
            }
            DefaultAssociationsVersion = ReadDefaultAssociationsElement((struct IXmlReader *)ppvObject);
            v6 = DefaultAssociationsVersion;
            if ( DefaultAssociationsVersion < 0 )
            {
              v8 = 156LL;
              goto LABEL_7;
            }
            v9 = 1;
          }
        }
        v6 = 0;
        goto LABEL_24;
      }
      v8 = 136LL;
    }
    else
    {
      v8 = 135LL;
    }
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
      (const char *)(unsigned int)DefaultAssociationsVersion);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x82,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

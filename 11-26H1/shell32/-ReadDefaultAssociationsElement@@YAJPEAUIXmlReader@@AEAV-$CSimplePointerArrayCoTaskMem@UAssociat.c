/*
 * XREFs of ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1805C8384
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805C7E14 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1805C802C (-ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReadDefaultAssociationsElement(struct IXmlReader *a1, __int64 *a2)
{
  bool v4; // r15
  int v5; // ebx
  void *v6; // rcx
  int AssociationElement; // eax
  struct AssociationFileElement *v8; // r14
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  struct AssociationFileElement **v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  struct AssociationFileElement **v17; // [rsp+30h] [rbp-40h] BYREF
  void *v18; // [rsp+38h] [rbp-38h] BYREF
  char v19; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct AssociationFileElement *v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = 0;
  while ( !v4 )
  {
    v22 = 0;
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v22);
    if ( v5 < 0 )
    {
      v15 = 78LL;
      goto LABEL_22;
    }
    if ( v22 == 1 )
    {
      lpString1 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v5 < 0 )
      {
        v15 = 83LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
      {
        v5 = -2147418113;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x55,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unexpected element: %ws",
          (const char *)lpString1);
        return (unsigned int)v5;
      }
      v21 = 0LL;
      v17 = &v21;
      v18 = 0LL;
      v19 = 1;
      v5 = CTCoAllocPolicy::Alloc(v6, 1, 0x7C0uLL, &v18);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
      if ( v5 < 0 )
      {
        v13 = (unsigned int)v5;
        v14 = 88LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)v13);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v21,
          0LL);
        return (unsigned int)v5;
      }
      AssociationElement = ReadAssociationElement(a1, v21);
      v5 = AssociationElement;
      if ( AssociationElement < 0 )
      {
        v13 = (unsigned int)AssociationElement;
        v14 = 89LL;
        goto LABEL_18;
      }
      v8 = v21;
      v9 = a2[1];
      if ( v9 == a2[3] )
      {
        v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                a2,
                v9 + 1);
        v5 = v10;
        if ( v10 < 0 )
        {
          v13 = (unsigned int)v10;
          v14 = 90LL;
          goto LABEL_18;
        }
      }
      v11 = a2[1];
      a2[1] = v11 + 1;
      v12 = (struct AssociationFileElement **)(*a2 + 8 * v11);
      if ( v12 )
        *v12 = v8;
      v21 = 0LL;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v21,
        0LL);
    }
    else
    {
      v4 = v22 == 15;
    }
  }
  return 0LL;
}

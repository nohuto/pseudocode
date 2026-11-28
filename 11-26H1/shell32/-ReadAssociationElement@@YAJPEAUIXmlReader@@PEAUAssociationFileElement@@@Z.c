/*
 * XREFs of ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1805C802C
 * Callers:
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1805C8384 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ReadAssociationElement(struct IXmlReader *a1, struct AssociationFileElement *a2)
{
  unsigned __int16 *v2; // r14
  unsigned __int16 *v3; // r15
  unsigned __int16 *v4; // r12
  int i; // eax
  struct IXmlReaderVtbl *lpVtbl; // rax
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r10d
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v2 = (unsigned __int16 *)((char *)a2 + 1040);
  v3 = (unsigned __int16 *)((char *)a2 + 1124);
  *(_WORD *)a2 = 0;
  v4 = (unsigned __int16 *)((char *)a2 + 1906);
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_DWORD *)a2 + 280) = 0;
  *((_WORD *)a2 + 562) = 0;
  *((_BYTE *)a2 + 1904) = 0;
  *((_WORD *)a2 + 953) = 0;
  for ( i = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1);
        !i;
        i = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
  {
    lpVtbl = a1->lpVtbl;
    lpString1 = 0LL;
    v14 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a1, &lpString1, 0LL);
    if ( v9 < 0 )
    {
      v10 = 31LL;
      goto LABEL_30;
    }
    v9 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v14, 0LL);
    if ( v9 < 0 )
    {
      v10 = 32LL;
      goto LABEL_30;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
    {
      v9 = StringCchCopyW((unsigned __int16 *)a2, 0x104uLL, (unsigned __int16 *)v14);
      if ( v9 < 0 )
      {
        v10 = 35LL;
        goto LABEL_30;
      }
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
    {
      v9 = StringCchCopyW(v2, 0x27uLL, (unsigned __int16 *)v14);
      if ( v9 < 0 )
      {
        v10 = v11;
        goto LABEL_30;
      }
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"PolicyProgId", -1, 1) == 2 )
    {
      v9 = StringCchCopyW(v4, 0x27uLL, (unsigned __int16 *)v14);
      if ( v9 < 0 )
      {
        v10 = 43LL;
        goto LABEL_30;
      }
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteOnVersionMax", -1, 1) == 2 )
    {
      *((_DWORD *)a2 + 280) = _o__wtoi(v14);
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
    {
      v9 = StringCchCopyW(v3, 0x186uLL, (unsigned __int16 *)v14);
      if ( v9 < 0 )
      {
        v10 = 51LL;
        goto LABEL_30;
      }
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"Suggested", -1, 1) == 2 )
    {
      *((_BYTE *)a2 + 1904) = CompareStringOrdinal(v14, -1, L"true", -1, 1) == 2;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x3D,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Unexpected attribute: %ws",
        (const char *)lpString1);
      return (unsigned int)v9;
    }
  }
  if ( *(_WORD *)a2 && *v2 )
    return 0LL;
  v9 = -2147418113;
  v10 = 68LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}

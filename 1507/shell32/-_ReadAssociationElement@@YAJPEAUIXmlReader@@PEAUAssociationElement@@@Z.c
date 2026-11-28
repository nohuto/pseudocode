/*
 * XREFs of ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x1803B8718
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B8934 (-_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssocia.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _ReadAssociationElement(struct IXmlReader *a1, struct AssociationElement *a2)
{
  char *v2; // r15
  char *v3; // rbp
  int v6; // edi
  __int64 v7; // rdx
  char *v8; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH v11; // [rsp+38h] [rbp-50h] BYREF

  v2 = (char *)a2 + 1040;
  v3 = (char *)a2 + 1120;
  *(_WORD *)a2 = 0;
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_BYTE *)a2 + 1118) = 0;
  *((_WORD *)a2 + 560) = 0;
  v6 = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1);
  if ( v6 >= 0 )
  {
    while ( 1 )
    {
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v11, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
      {
        v7 = 39LL;
        v8 = v2;
        goto LABEL_11;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
            v6 = -2147467259;
          goto LABEL_14;
        }
        v7 = 390LL;
        v8 = v3;
        goto LABEL_11;
      }
      *((_BYTE *)a2 + 1118) = CompareStringOrdinal(v11, -1, L"true", -1, 1) == 2;
LABEL_14:
      if ( v6 < 0 )
        return (unsigned int)v6;
      if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
      {
        if ( !*(_WORD *)a2 || !*(_WORD *)v2 )
          return (unsigned int)-2147467259;
        return (unsigned int)v6;
      }
    }
    v7 = 260LL;
    v8 = (char *)a2;
LABEL_11:
    v6 = StringCchCopyW(v8, v7, (char *)v11);
    goto LABEL_14;
  }
  return (unsigned int)v6;
}

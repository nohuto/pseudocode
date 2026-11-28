/*
 * XREFs of ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B85C8
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1803B6FCC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803B8B04 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B8934 (-_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssocia.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall _LoadDefaultAssociationsXml(__int64 a1, __int64 a2)
{
  HRESULT DefaultAssociationsElement; // ebx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp-10h] BYREF

  DefaultAssociationsElement = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                 a2,
                                 2LL);
  if ( DefaultAssociationsElement >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObject);
    DefaultAssociationsElement = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( DefaultAssociationsElement >= 0 )
      DefaultAssociationsElement = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(
                                     ppvObject,
                                     a1);
    while ( !DefaultAssociationsElement )
    {
      DefaultAssociationsElement = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(
                                     ppvObject,
                                     &v7);
      if ( DefaultAssociationsElement >= 0 && v7 == 1 )
      {
        DefaultAssociationsElement = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject + 112LL))(
                                       ppvObject,
                                       &lpString1,
                                       0LL);
        if ( DefaultAssociationsElement >= 0 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) == 2 )
          {
            DefaultAssociationsElement = _ReadDefaultAssociationsElement((struct IXmlReader *)ppvObject);
            break;
          }
          DefaultAssociationsElement = -2147467259;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObject);
  }
  return (unsigned int)DefaultAssociationsElement;
}

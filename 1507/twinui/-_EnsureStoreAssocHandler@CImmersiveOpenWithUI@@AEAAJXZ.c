/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180275F08
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D20 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180270E80 (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x180272B0C (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  __int64 v3; // rdx
  WindowsStoreHelpers *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  struct IAssociationElement **v7; // rax
  struct IAssociationElement *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp+28h] BYREF
  struct IAssociationElement *v13; // [rsp+58h] [rbp+30h] BYREF
  __int64 v14; // [rsp+60h] [rbp+38h] BYREF
  struct IAssociationElement *v15; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 423) || (*((_BYTE *)this + 428) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 187) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith)
        || !WindowsStoreHelpers::IsAppStoreEnabled(v4, v3, v5, v6) )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &v12) < 0
          || (*(int (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v12 + 32LL))(v12, L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v13 = 0LL;
          v1 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v12, (__int64 *)&v13);
          if ( v1 >= 0 )
          {
            v15 = v13;
            v7 = (struct IAssociationElement **)Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
                                                  &v14,
                                                  &v15);
            v8 = 0LL;
            if ( &v15 != v7 )
            {
              v8 = *v7;
              *v7 = 0LL;
            }
            v9 = *((_QWORD *)this + 187);
            *((_QWORD *)this + 187) = v8;
            if ( v9 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v9,
                (volatile int *)v8);
            v10 = v14;
            if ( v14 )
            {
              v14 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v10,
                (volatile int *)v8);
            }
            v1 = *((_QWORD *)this + 187) == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}

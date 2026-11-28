/*
 * XREFs of ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x180317490
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileBadgeMetadata@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileBadgeMetadata@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180316EF8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UITileBadgeMe.c)
 *     ??$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x18031707C (--$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180317A9C (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::ParseXML(
        CBadgeXMLParser *this,
        const unsigned __int16 *a2,
        int a3,
        struct _FILETIME a4,
        struct IStream *pInputStream,
        struct ITileBadgeMetadata **a6)
{
  CBadgeXMLParser *v8; // rdi
  struct ITileBadgeMetadata **v9; // r14
  bool v10; // zf
  int v11; // ebx
  __int64 *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  struct IStream *v16; // rdx
  char v18; // [rsp+40h] [rbp+8h] BYREF
  struct _FILETIME v19; // [rsp+58h] [rbp+20h]

  v19 = a4;
  v8 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq((__int64)this, &ImmersiveShell_Badge_ParseXML_Start, a2, a3);
  v9 = a6;
  *a6 = 0LL;
  v10 = pInputStream == 0LL;
  *((_DWORD *)v8 + 8) = -1;
  *((_DWORD *)v8 + 9) = -1;
  if ( v10 )
  {
    v11 = -2147024809;
  }
  else
  {
    v12 = Microsoft::WRL::Details::Make<CBadgeMetadata>((__int64 *)&a6);
    v13 = 0LL;
    if ( &v18 != (char *)v12 )
    {
      v13 = (volatile int *)*v12;
      *v12 = 0LL;
    }
    v14 = *((_QWORD *)v8 + 2);
    *((_QWORD *)v8 + 2) = v13;
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        v13);
    this = (CBadgeXMLParser *)a6;
    if ( a6 )
    {
      a6 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)this,
        v13);
    }
    v15 = *((_QWORD *)v8 + 2);
    if ( v15 )
    {
      CoTaskMemFree(*(LPVOID *)(v15 + 40));
      v11 = SHStrDupW((LPCWSTR)a2, (LPWSTR *)(v15 + 40));
      if ( v11 >= 0 )
      {
        v16 = pInputStream;
        *(struct _FILETIME *)(*((_QWORD *)v8 + 2) + 60LL) = v19;
        *(_DWORD *)(*((_QWORD *)v8 + 2) + 48LL) = a3;
        v11 = CBadgeXMLParser::_ParseXML(v8, v16);
        if ( v11 >= 0 )
          v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileBadgeMetadata,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                  *((Microsoft::WRL::FtmBase **)v8 + 2),
                  &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9,
                  v9);
      }
    }
    else
    {
      v11 = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq((__int64)this, &ImmersiveShell_Badge_ParseXML_Stop, a2, a3);
  return (unsigned int)v11;
}

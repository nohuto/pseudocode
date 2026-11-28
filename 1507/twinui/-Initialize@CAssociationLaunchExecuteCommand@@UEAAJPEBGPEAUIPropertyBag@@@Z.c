/*
 * XREFs of ?Initialize@CAssociationLaunchExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800054D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeStringWithSizeLimit@CAssociationLaunchExecuteCommand@@AEAAJPEAUIPropertyBag@@PEBG_KPEAVString@Internal@Windows@@@Z @ 0x180005404 (-_InitializeStringWithSizeLimit@CAssociationLaunchExecuteCommand@@AEAAJPEAUIPropertyBag@@PEBG_KP.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::Initialize(
        DWORD *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  CAssociationLaunchExecuteCommand *v6; // rcx
  int DWORD; // ebx
  CAssociationLaunchExecuteCommand *v8; // rcx
  HSTRING *v9; // r14
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v12; // rax
  unsigned __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ServerInitialization_Start);
  DWORD = CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit(
            (CAssociationLaunchExecuteCommand *)this,
            a3,
            (const WCHAR *)L"ActivatableClassId",
            0x100uLL,
            (struct Windows::Internal::String *)(this + 6));
  if ( DWORD >= 0 )
  {
    DWORD = CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit(
              v6,
              a3,
              (const WCHAR *)L"PackageId",
              0xA0uLL,
              (struct Windows::Internal::String *)(this + 8));
    if ( DWORD >= 0 )
    {
      v9 = (HSTRING *)(this + 10);
      DWORD = CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit(
                v8,
                a3,
                (const WCHAR *)L"ContractId",
                0x64uLL,
                (struct Windows::Internal::String *)(this + 10));
      if ( DWORD >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*v9, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
        {
          this[14] = 1;
        }
        else
        {
          v12 = WindowsGetStringRawBuffer(*v9, 0LL);
          if ( CompareStringOrdinal(v12, -1, L"Windows.File", -1, 1) == 2 )
            this[14] = 0;
          else
            DWORD = -2147024809;
        }
        if ( DWORD >= 0 )
        {
          DWORD = StringCchLengthW(a2, 0x100uLL, &v13);
          if ( DWORD >= 0 )
          {
            DWORD = Windows::Internal::String::Initialize<unsigned short const *>(this + 12, &v14);
            if ( DWORD >= 0 )
            {
              DWORD = PSPropertyBag_ReadDWORD(a3, L"DesiredInitialViewState", this + 15);
              if ( DWORD >= 0 && this[15] > 4 )
                DWORD = -2147024809;
            }
          }
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ServerInitialization_Stop);
  return (unsigned int)DWORD;
}

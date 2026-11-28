/*
 * XREFs of ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BCC98
 * Callers:
 *     ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BCA40 (--_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BCD40 (--_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$0 @ 0x1800ED31B (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(
        Microsoft::Diagnostics::CRegistryBasedMetadata *this)
{
  HKEY v2; // rcx
  LSTATUS v3; // eax
  void *v4; // rcx
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  signed int v7; // eax
  unsigned __int64 v8; // rcx

  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = RegCloseKey(v2);
    if ( v3 )
    {
      SetLastError(v3);
      LastError = GetLastError();
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
      __debugbreak();
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v4 )
  {
    if ( !CloseHandle(v4) )
    {
      v7 = GetLastError();
      v8 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v8 = (unsigned int)v7;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
      JUMPOUT(0x1800BCD32LL);
    }
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}

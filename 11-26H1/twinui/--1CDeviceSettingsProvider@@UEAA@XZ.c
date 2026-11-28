/*
 * XREFs of ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1802DEE6C
 * Callers:
 *     ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x1802DEEE0 (--_GCDeviceSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180178C78 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDeviceSettingsProvider::~CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &CDeviceSettingsProvider::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 96LL))(
      *((_QWORD *)this + 5),
      v1,
      *((unsigned int *)this + 14));
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Windows::Internal::String::~String((HSTRING *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}

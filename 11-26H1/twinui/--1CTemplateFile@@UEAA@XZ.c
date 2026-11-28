/*
 * XREFs of ??1CTemplateFile@@UEAA@XZ @ 0x180188D7C
 * Callers:
 *     ??_ECTemplateFile@@UEAAPEAXI@Z @ 0x180189340 (--_ECTemplateFile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTemplateFile::~CTemplateFile(CTemplateFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}

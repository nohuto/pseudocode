/*
 * XREFs of ??_ECCachedFolderPath@@EEAAPEAXI@Z @ 0x18002A770
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002A640 (-Release@-$RuntimeClass@U-$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@@Detail.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CCachedFolderPath *__fastcall CCachedFolderPath::`vector deleting destructor'(CCachedFolderPath *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CCachedFolderPath::`vftable';
  v4 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

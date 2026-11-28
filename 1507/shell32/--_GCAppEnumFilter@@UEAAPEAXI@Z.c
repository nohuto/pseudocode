/*
 * XREFs of ??_GCAppEnumFilter@@UEAAPEAXI@Z @ 0x1800B26D0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2620 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppEnumFilter *__fastcall CAppEnumFilter::`scalar deleting destructor'(CAppEnumFilter *this, char a2)
{
  LPVOID *v3; // rdi
  __int64 v5; // rsi

  *(_QWORD *)this = &CAppEnumFilter::`vftable';
  v3 = (LPVOID *)((char *)this + 32);
  v5 = 3LL;
  do
  {
    if ( *v3 )
      CoTaskMemFree(*v3);
    ++v3;
    --v5;
  }
  while ( v5 );
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

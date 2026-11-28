/*
 * XREFs of ??0PiiSafeFolderList@@QEAA@XZ @ 0x1802DB684
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x18021F4B4 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801DBA20 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

PiiSafeFolderList *__fastcall PiiSafeFolderList::PiiSafeFolderList(PiiSafeFolderList *this)
{
  `vector constructor iterator'(
    (char *)this,
    16LL,
    50LL,
    (void (__fastcall *)(char *))PiiSafeKnownFolder::PiiSafeKnownFolder);
  `eh vector constructor iterator'(
    (char *)this + 800,
    16LL,
    15LL,
    (void (__fastcall *)(char *))PiiSafeRegistryFolder::PiiSafeRegistryFolder);
  `eh vector constructor iterator'(
    (char *)this + 1040,
    8LL,
    50LL,
    (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  *((_DWORD *)this + 360) = 0;
  return this;
}

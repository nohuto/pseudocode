/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A1180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803A0FBC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 */

CXHHostAppManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`scalar deleting destructor'(
        CXHHostAppManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 43) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xB0);
  return a1;
}

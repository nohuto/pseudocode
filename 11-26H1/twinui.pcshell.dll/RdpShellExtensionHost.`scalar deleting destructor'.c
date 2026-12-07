/*
 * XREFs of ??_GRdpShellExtensionHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERdpShellExtensionHost@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1RdpShellExtensionHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RdpShellExtensionHost *__fastcall RdpShellExtensionHost::`scalar deleting destructor'(
        RdpShellExtensionHost *this,
        char a2)
{
  RdpShellExtensionHost::~RdpShellExtensionHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}

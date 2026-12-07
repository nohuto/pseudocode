/*
 * XREFs of ??_GXamlGamingTaskViewHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1XamlGamingTaskViewHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

XamlGamingTaskViewHost *__fastcall XamlGamingTaskViewHost::`scalar deleting destructor'(
        XamlGamingTaskViewHost *this,
        char a2)
{
  XamlGamingTaskViewHost::~XamlGamingTaskViewHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x7D8);
  }
  return this;
}

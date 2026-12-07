/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(void **this, char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}

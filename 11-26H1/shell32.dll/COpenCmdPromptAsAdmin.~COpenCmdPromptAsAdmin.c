/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 11);
  CExplorerCommandBase::~CExplorerCommandBase((CExplorerCommandBase *)this);
}

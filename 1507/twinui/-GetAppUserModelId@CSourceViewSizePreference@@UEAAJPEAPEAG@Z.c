/*
 * XREFs of ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x180022790
 * Callers:
 *     ?_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18000513C (-_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetAppUserModelId(CSourceViewSizePreference *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (char *)this + 56,
           a2);
}

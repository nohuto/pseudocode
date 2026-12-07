/*
 * XREFs of ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z
 */

__int64 __fastcall CFileExtensionVector::v_CheckForErrors(CFileExtensionVector *this, HSTRING a2)
{
  return CFileExtensionVector::CheckFileExtension(
           a2,
           *((_DWORD *)this + 25),
           *((_DWORD *)this + 22),
           *((_DWORD *)this + 23),
           *((_DWORD *)this + 24));
}

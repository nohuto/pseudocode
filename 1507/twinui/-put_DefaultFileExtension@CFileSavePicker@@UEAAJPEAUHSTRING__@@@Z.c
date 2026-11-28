/*
 * XREFs of ?put_DefaultFileExtension@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E710
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1805205C8 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

HRESULT __fastcall CFileSavePicker::put_DefaultFileExtension(HSTRING *this, HSTRING a2)
{
  HSTRING *v2; // rbx
  HRESULT result; // eax

  v2 = this - 16;
  WindowsDeleteString(*(this - 16));
  *v2 = 0LL;
  result = CFileExtensionVector::CheckFileExtension(a2, 1LL, 1152LL);
  if ( result >= 0 )
    return WindowsDuplicateString(a2, v2);
  return result;
}

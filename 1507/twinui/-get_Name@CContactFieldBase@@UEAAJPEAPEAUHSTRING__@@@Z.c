/*
 * XREFs of ?get_Name@CContactFieldBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactFieldBase::get_Name(CContactFieldBase *this, HSTRING *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  if ( v2 == 4 )
    return WindowsDuplicateString(*((HSTRING *)this + 2), a2);
  else
    return CKnownContactField::GetName(v2, a2);
}

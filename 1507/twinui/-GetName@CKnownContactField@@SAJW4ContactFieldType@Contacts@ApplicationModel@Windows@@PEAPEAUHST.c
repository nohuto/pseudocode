/*
 * XREFs of ?GetName@CKnownContactField@@SAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803CD124
 * Callers:
 *     ?ConvertTypeToName@CKnownContactField@@UEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803CCB90 (-ConvertTypeToName@CKnownContactField@@UEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows.c)
 *     ?get_Email@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD8D0 (-get_Email@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_InstantMessage@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD8E0 (-get_InstantMessage@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Location@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD8F0 (-get_Location@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Name@CContactFieldBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD900 (-get_Name@CContactFieldBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PhoneNumber@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD920 (-get_PhoneNumber@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CKnownContactField::GetName(int a1, HSTRING *a2)
{
  const wchar_t *v2; // rax
  unsigned int v4; // r8d
  const WCHAR *v5; // rcx
  __int64 v6; // rdx

  v2 = (const wchar_t *)&CKnownContactField::s_rgTypeNames;
  *a2 = 0LL;
  v4 = -2147024809;
  while ( *(_DWORD *)v2 != a1 )
  {
    v2 += 8;
    if ( (__int64)v2 >= (__int64)L"email" )
      return v4;
  }
  v5 = (const WCHAR *)*((_QWORD *)v2 + 1);
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  return (unsigned int)WindowsCreateString(v5, v6, a2);
}

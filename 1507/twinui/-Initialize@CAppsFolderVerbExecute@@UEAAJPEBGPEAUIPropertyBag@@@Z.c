/*
 * XREFs of ?Initialize@CAppsFolderVerbExecute@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180282320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppsFolderVerbExecute::Initialize(
        CAppsFolderVerbExecute *this,
        const WCHAR *a2,
        struct IPropertyBag *a3)
{
  LPCWCH *v4; // rdi
  unsigned int v6; // esi
  unsigned __int64 v7; // rbx

  v4 = (LPCWCH *)&CAppsFolderVerbExecute::s_rgVerbStringMap;
  v6 = -2147467259;
  v7 = 0LL;
  while ( CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 )
  {
    ++v7;
    v4 += 2;
    if ( v7 >= 3 )
      return v6;
  }
  v6 = 0;
  *((_DWORD *)this + 8) = *((_DWORD *)&CAppsFolderVerbExecute::s_rgVerbStringMap + 4 * v7 + 2);
  return v6;
}

/*
 * XREFs of ?GetUniqueNameIndex@CFSTransferCache@@UEAAJPEBGHPEAH@Z @ 0x180413240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransferCache::GetUniqueNameIndex(
        CFSTransferCache *this,
        const unsigned __int16 *a2,
        int a3,
        int *a4)
{
  LPVOID *v4; // rsi
  const WCHAR *v6; // rcx
  HRESULT v7; // edi

  v4 = (LPVOID *)((char *)this + 64);
  v6 = (const WCHAR *)*((_QWORD *)this + 8);
  v7 = 0;
  if ( v6 && !StrCmpICW(v6, a2) )
    goto LABEL_5;
  CoTaskMemFree(*v4);
  *v4 = 0LL;
  CoTaskMemFree(*v4);
  v7 = SHStrDupW(a2, (LPWSTR *)v4);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 18) = a3;
LABEL_5:
    *a4 = *((_DWORD *)this + 18);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of ?ConvertStringToFileInfoProperty@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800B62C0
 * Callers:
 *     ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B59C0 (-Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CFileInfoFilter::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  const wchar_t *v4; // rax
  int result; // eax

  v4 = (const wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(const wchar_t **)a2;
  result = _wcsicmp(v4, L"none");
  if ( result )
    return -2147023728;
  *a3 = 0;
  return result;
}

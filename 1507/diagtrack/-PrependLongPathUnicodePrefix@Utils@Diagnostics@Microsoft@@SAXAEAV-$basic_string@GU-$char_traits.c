/*
 * XREFs of ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800175E4
 * Callers:
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A7B0 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180017808 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(wchar_t *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r10
  const wchar_t *v4; // r8
  __int64 v5; // rcx
  const wchar_t *v6; // r11
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax

  try
  {
    v2 = 4LL;
    v3 = -(__int64)(asc_1800F6938[0] != 0) & 4;
    if ( *((_QWORD *)a1 + 2) < 4uLL )
      v2 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v4 = a1;
    else
      v4 = *(const wchar_t **)a1;
    v5 = -(__int64)(asc_1800F6938[0] != 0) & 4;
    if ( v2 < v3 )
      v5 = v2;
    if ( v5 )
    {
      v6 = L"\\\\?\\";
      while ( *v4 == *v6 )
      {
        ++v4;
        ++v6;
        if ( !--v5 )
          goto LABEL_15;
      }
      v7 = *v4 < *v6 ? -1 : 1;
    }
    else
    {
LABEL_15:
      v7 = 0;
    }
    v8 = v7;
    result = v2 != v3;
    if ( v2 < v3 )
      result = 0xFFFFFFFFLL;
    if ( v8 )
      result = (unsigned int)v8;
    if ( (_DWORD)result )
      result = std::wstring::insert(a1);
  }
  catch ( ... )
  {
  }
  return result;
}

/*
 * XREFs of ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18020E3AC
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180111778 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x18020EE74 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguageItem(
        CAddALanguageData *this,
        int a2,
        struct LANGITEMTYPE *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8

  v5 = 32LL * a2;
  v6 = v5 + *((_QWORD *)this + 130);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  result = GetLanguageProperties((const unsigned __int16 *)v6, a3);
  if ( (int)result >= 0 )
  {
    v8 = v5 + *((_QWORD *)this + 130);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    return StringCchCopyW((char *)a3 + 4144, 86LL, (char *)v8);
  }
  return result;
}

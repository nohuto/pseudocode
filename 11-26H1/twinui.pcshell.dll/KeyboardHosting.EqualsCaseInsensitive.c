/*
 * XREFs of ?EqualsCaseInsensitive@KeyboardHosting@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardHosting::EqualsCaseInsensitive(const WCHAR *a1, const WCHAR *a2)
{
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    a2 = *(const WCHAR **)a2;
  }
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(const WCHAR **)a1;
  }
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}

/*
 * XREFs of ?SetText@CDWriteText@@UEAAJPEBG@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     wmemcmp
 */

__int64 __fastcall CDWriteText::SetText(CDWriteText *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdi
  char *v5; // rsi
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  size_t v8; // r8
  int *v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    v5 = (char *)this + 48;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    v7 = (const wchar_t *)((char *)this + 48);
    v8 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) > 7uLL )
    {
      v7 = *(const wchar_t **)v5;
    }
    if ( v8 != v6 || v8 && wmemcmp(v7, a2, v8) )
    {
      do
      {
        ++v4;
      }
      while ( a2[v4] );
      std::wstring::assign(v5, a2, v4);
      v10 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v11);
      CVisual::SetDirtyFlags((CDWriteText *)((char *)this - 184), *v10);
    }
  }
  return 0LL;
}

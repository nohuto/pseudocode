/*
 * XREFs of SHGetInputLanguageTag @ 0x180544A7C
 * Callers:
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall SHGetInputLanguageTag(unsigned __int16 **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0LL;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v7 = -1LL;
    do
      ++v7;
    while ( StringRawBuffer[v7] );
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, StringRawBuffer, v7, v9, a1);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v3;
}

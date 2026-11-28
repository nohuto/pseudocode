/*
 * XREFs of ?Initialize@CImmersiveLauncherSearchTaskBase@@UEAAJPEBGPEAUIImmersiveLauncherSearchTaskEvent@@IK_N@Z @ 0x18027F710
 * Callers:
 *     ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574 (-_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::Initialize(
        CImmersiveLauncherSearchTaskBase *this,
        const unsigned __int16 *a2,
        struct IImmersiveLauncherSearchTaskEvent *a3,
        int a4,
        unsigned int a5,
        bool a6)
{
  unsigned __int16 **v6; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+20h] [rbp-28h]

  v6 = (unsigned __int16 **)((char *)this + 88);
  *((_DWORD *)this + 32) = a5;
  *((_BYTE *)this + 160) = a6;
  *((_DWORD *)this + 30) = a4;
  *((_DWORD *)this + 31) = 0;
  CoTaskMemFree(*((LPVOID *)this + 11));
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a2, v13, v17, v6);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 12));
    do
      ++v12;
    while ( a2[v12] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a2, v12, v18, (unsigned __int16 **)this + 12);
    if ( (int)result >= 0 )
    {
      if ( !*((_BYTE *)this + 160) )
        StrTrimW(*((PWSTR *)this + 12), (PCWSTR)pszTrimChars);
      return CMarshaledInterface::Marshal(
               (__int64 *)this + 10,
               (__int64)&GUID_7f9bad1e_c1c4_46b4_a9ea_c8ec56d20357,
               (__int64)a3,
               1);
    }
  }
  return result;
}

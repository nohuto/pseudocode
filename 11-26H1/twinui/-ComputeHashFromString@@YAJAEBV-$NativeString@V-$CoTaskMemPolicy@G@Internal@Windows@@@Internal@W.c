/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18037065C
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370BC8 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370D10 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180399840 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, _QWORD *a2)
{
  struct HashAlgorithms::HASH_RESULT *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  void **v11; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v12[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(v12, 0, sizeof(v12));
  v5 = *(_QWORD *)(a1 + 8);
  v11 = &HashAlgorithms::PatentHash::`vftable';
  if ( v5 == -1 )
  {
    if ( *(_QWORD *)a1 )
    {
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)a1 + 2 * v5) );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v11,
         *(const void **)a1,
         2 * (int)v5 + 2,
         v4,
         (struct HashAlgorithms::HASH_RESULT *)v12);
  if ( v8 < 0 )
  {
    v9 = 199LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v12, a2);
  if ( v8 < 0 )
  {
    v9 = 200LL;
    goto LABEL_10;
  }
  return (unsigned int)v8;
}

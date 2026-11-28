/*
 * XREFs of sub_1800B812C @ 0x1800B812C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180031AB4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall sub_1800B812C(unsigned __int16 *a1, PVOID **a2)
{
  PVOID *v4; // rbx
  int v5; // edi
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  int v8; // eax
  unsigned __int16 *v9; // rcx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10, &P);
  v4 = (PVOID *)P;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
    v4[1] = 0LL;
  }
  if ( v4 )
  {
    v5 = StringCchLengthW(a1, 128LL, &v12);
    if ( v5 < 0 )
      goto LABEL_19;
    P = 0LL;
    v6 = v12 + 1;
    v7 = 2 * (v12 + 1);
    if ( !is_mul_ok(v12 + 1, 2uLL) )
      v7 = -1LL;
    v8 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v7, &P);
    v9 = (unsigned __int16 *)P;
    v5 = v8;
    *v4 = P;
    if ( v8 >= 0 )
      v5 = StringCchCopyW(v9, v6, a1);
    else
      *v4 = 0LL;
    if ( v5 < 0 )
    {
LABEL_19:
      if ( *v4 )
        Common::GlobalHeap::Free(*v4);
      Common::GlobalHeap::Free(v4);
    }
    else
    {
      *a2 = v4;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}

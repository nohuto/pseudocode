/*
 * XREFs of LdrpGetFullPath
 * Callers:
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 *     LdrpResolveDllName
 * Callees:
 *     RtlGetFullPathName_Ustr
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpGetFullPath(__m128i *a1, __int64 a2)
{
  _WORD *v2; // r14
  SIZE_T FullPathName_Ustr; // rdi
  _WORD *Atom; // r15
  _WORD *v8; // rcx
  bool v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v2 = (_WORD *)(a2 + 16);
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    FullPathName_Ustr = (unsigned int)RtlGetFullPathName_Ustr(
                                        a1,
                                        *(unsigned __int16 *)(a2 + 2),
                                        *(_WORD **)(a2 + 8),
                                        &v11,
                                        &v9,
                                        (ULONG_PTR)&v10);
    if ( v9 )
    {
      return 3221225781LL;
    }
    if ( (unsigned int)(FullPathName_Ustr - 1) > 0xFFFD )
    {
      break;
    }
    if ( (_DWORD)v10 == 5 && (LdrpIllegalCWDDevices & HIDWORD(v10)) != 0 )
    {
      return 3221225781LL;
    }
    if ( (unsigned int)FullPathName_Ustr < *(unsigned __int16 *)(a2 + 2) )
    {
      *(_WORD *)a2 = FullPathName_Ustr;
      return 0LL;
    }
    Atom = RtlpAllocateAtom(FullPathName_Ustr);
    if ( !Atom )
    {
      return 3221225495LL;
    }
    v8 = *(_WORD **)(a2 + 8);
    if ( v2 != v8 )
    {
      RtlpSysVolFree(v8);
    }
    *v2 = 0;
    *(_QWORD *)(a2 + 8) = Atom;
    *(_WORD *)a2 = 0;
    *(_WORD *)(a2 + 2) = FullPathName_Ustr;
    *Atom = 0;
  }
  return 3221225734LL;
}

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

__int64 __fastcall LdrpGetFullPath(__m128i *a1, UNICODE_STRING *a2)
{
  UNICODE_STRING *v2; // r14
  SIZE_T FullPathName_Ustr; // rdi
  wchar_t *Atom; // r15
  wchar_t *Buffer; // rcx
  bool v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v2 = a2 + 1;
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    FullPathName_Ustr = (unsigned int)RtlGetFullPathName_Ustr(
                                        a1,
                                        a2->MaximumLength,
                                        a2->Buffer,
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
    if ( (unsigned int)FullPathName_Ustr < a2->MaximumLength )
    {
      a2->Length = FullPathName_Ustr;
      return 0LL;
    }
    Atom = (wchar_t *)RtlpAllocateAtom(FullPathName_Ustr);
    if ( !Atom )
    {
      return 3221225495LL;
    }
    Buffer = a2->Buffer;
    if ( v2 != (UNICODE_STRING *)Buffer )
    {
      RtlpSysVolFree(Buffer);
    }
    v2->Length = 0;
    a2->Buffer = Atom;
    a2->Length = 0;
    a2->MaximumLength = FullPathName_Ustr;
    *Atom = 0;
  }
  return 3221225734LL;
}

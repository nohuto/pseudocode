/*
 * XREFs of ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180537DC4
 * Callers:
 *     Create_ContextMenuReplaceVerbs @ 0x180539074 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     SHLocalStrDupW @ 0x1801CC19C (SHLocalStrDupW.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::Init(CContextMenuReplaceVerb *this, const WCHAR **a2, int a3)
{
  void **v3; // rsi
  void *v7; // rcx
  int v8; // r9d
  int i; // edi
  __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = (void **)((char *)this + 216);
  *((_QWORD *)this + 27) = 0LL;
  v12 = 0LL;
  v8 = ULongLongMult(a3, 0x18uLL, &v12);
  if ( v8 >= 0 )
    v8 = CTLocalAllocPolicy::Alloc(v7, 64, v12, v3);
  if ( v8 >= 0 )
  {
    *((_DWORD *)this + 56) = a3;
    for ( i = 0; i < a3; ++i )
    {
      v10 = 3LL * i;
      v8 = SHLocalStrDupW(a2[3 * i], (PWSTR *)*v3 + 3 * i);
      if ( v8 < 0 )
        break;
      v8 = SHLocalStrDupW(a2[3 * i + 1], (PWSTR *)*v3 + 3 * i + 1);
      if ( v8 < 0 )
        break;
      *((_DWORD *)*v3 + 2 * v10 + 4) = a2[v10 + 2];
    }
  }
  return (unsigned int)v8;
}

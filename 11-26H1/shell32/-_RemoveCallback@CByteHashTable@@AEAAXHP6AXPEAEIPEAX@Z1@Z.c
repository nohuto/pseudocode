/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18013D5B4
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18032DBE4 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CXmlIndexMap@@QEAA@XZ @ 0x1804AB864 (--1CXmlIndexMap@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  _QWORD *v8; // rdi
  void *v9; // rcx
  void *v10; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
        ((void (__fastcall *)(char *, _QWORD, void *))a3)(
          (char *)v8 + *((unsigned int *)this + 7),
          *((unsigned int *)this + 6),
          a4);
      v10 = v8;
      v8 = (_QWORD *)*v8;
      LocalFree(v10);
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 1) = 0LL;
  LocalFree(v9);
  *((_QWORD *)this + 2) = 0LL;
}

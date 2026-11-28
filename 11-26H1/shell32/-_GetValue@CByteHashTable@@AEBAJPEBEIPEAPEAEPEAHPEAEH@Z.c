/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18012A614
 * Callers:
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC2F8 (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC6C0 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  size_t v9; // rbx
  size_t v10; // rdx
  unsigned int v11; // r8d
  int v12; // ecx
  unsigned int v13; // eax
  __int64 *v14; // rdi
  unsigned int v15; // ebx

  v9 = a3;
  if ( a6 )
    memset_0(a6, 0, (int)Size);
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
    {
      v13 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD, unsigned __int8 **))this)(
              a2,
              (unsigned int)v9,
              *((unsigned int *)this + 3),
              a4);
    }
    else
    {
      v10 = 0LL;
      v11 = 314159269;
      if ( (_DWORD)v9 )
      {
        do
        {
          v12 = a2[v10++];
          v11 ^= (v11 >> 2) + 2080 * v11 + v12;
        }
        while ( v10 < v9 );
      }
      v13 = (v11 & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v14 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v13);
    if ( v14 )
    {
      do
      {
        if ( (_DWORD)v9 == *((_DWORD *)v14 + 2) && !memcmp_0(a2, (char *)v14 + *((unsigned int *)this + 8), v9) )
          break;
        v14 = (__int64 *)*v14;
      }
      while ( v14 );
      if ( v14 )
      {
        v15 = 0;
        if ( !a6 )
          return v15;
        if ( Size == *((_DWORD *)this + 6) )
        {
          memcpy_0(a6, (char *)v14 + *((unsigned int *)this + 7), Size);
          return v15;
        }
      }
    }
    return (unsigned int)-2147319765;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}

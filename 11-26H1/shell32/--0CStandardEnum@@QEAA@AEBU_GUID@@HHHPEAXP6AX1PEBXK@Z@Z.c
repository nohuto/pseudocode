/*
 * XREFs of ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x180540284
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x1805403F0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x1805404BC (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CStandardEnum *__fastcall CStandardEnum::CStandardEnum(
        CStandardEnum *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        int a5,
        void *a6,
        void (*a7)(void *, const void *, unsigned int))
{
  __int128 v8; // xmm0
  int v9; // edi
  __int64 v10; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CStandardEnum::`vftable';
  v8 = (__int128)*a2;
  *((_DWORD *)this + 8) = a5;
  *((_DWORD *)this + 7) = a4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = a3;
  *((_QWORD *)this + 8) = a7;
  *((_QWORD *)this + 7) = 0LL;
  *(_OWORD *)((char *)this + 12) = v8;
  *((_QWORD *)this + 6) = a6;
  if ( a3 )
  {
    if ( a6 )
    {
      v9 = 0;
      if ( a4 > 0 )
      {
        do
        {
          v10 = *(_QWORD *)(*((_DWORD *)this + 8) * v9 + *((_QWORD *)this + 6));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          ++v9;
        }
        while ( v9 < *((_DWORD *)this + 7) );
      }
    }
  }
  return this;
}

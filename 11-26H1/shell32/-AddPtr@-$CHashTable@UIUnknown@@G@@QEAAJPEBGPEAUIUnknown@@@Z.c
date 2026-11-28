/*
 * XREFs of ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18005C9B0
 * Callers:
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18005BCA0 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18005C574 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18011987C (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHashTable<IUnknown,unsigned short>::AddPtr(CByteHashTable *this, _WORD *Src, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // esi
  int v7; // r12d
  unsigned int v8; // ebp
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // r15d
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  __int64 Srca; // [rsp+28h] [rbp-50h] BYREF

  v3 = -1LL;
  Srca = a3;
  do
    ++v3;
  while ( Src[v3] );
  v6 = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    v7 = 2 * v3;
    v8 = 2 * v3 + 2;
    if ( *(_QWORD *)this )
    {
      v12 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))this)(Src, v8, *((unsigned int *)this + 3));
    }
    else
    {
      v9 = 314159269;
      v10 = 0LL;
      if ( v7 != -2 )
      {
        do
        {
          v11 = *((unsigned __int8 *)Src + v10++);
          v9 ^= (v9 >> 2) + 2080 * v9 + v11;
        }
        while ( v10 < v8 );
      }
      v12 = (v9 & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v13 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v12);
    if ( !v13 )
      goto LABEL_13;
    do
    {
      if ( v8 == *((_DWORD *)v13 + 2) && !memcmp_0(Src, (char *)v13 + *((unsigned int *)this + 8), v8) )
        break;
      v13 = (__int64 *)*v13;
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_13:
      if ( *((_DWORD *)this + 6) == 8 && v12 < *((_DWORD *)this + 3) )
      {
        v14 = LocalAlloc(0x40u, (unsigned int)(v7 + *((_DWORD *)this + 8) + 2));
        v15 = v14;
        if ( v14 )
        {
          *((_DWORD *)v14 + 2) = v8;
          v6 = 0;
          memcpy_0((char *)v14 + *((unsigned int *)this + 8), Src, v8);
          memcpy_0((char *)v15 + *((unsigned int *)this + 7), &Srca, *((unsigned int *)this + 6));
          *v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v12);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v12) = v15;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return v6;
}

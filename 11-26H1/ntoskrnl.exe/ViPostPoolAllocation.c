/*
 * XREFs of ViPostPoolAllocation
 * Callers:
 *     VfHandlePoolAlloc
 * Callees:
 *     ExpSizeHeapPool
 */

unsigned __int64 __fastcall ViPostPoolAllocation(unsigned __int64 *a1, char a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int32 v10; // eax
  unsigned __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int32 v14; // eax
  unsigned __int64 v15; // rdx
  unsigned int v16; // eax

  v2 = *a1;
  v5 = *(_QWORD *)(((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 8);
  if ( (*a1 & 1) != 0 )
  {
    v2 &= ~1uLL;
    *a1 = v2;
    v6 = a1[2];
    v7 = (_QWORD *)(v2 & 0xFFFFFFFFFFFFF000uLL | 0x10);
    *(_DWORD *)(v2 & 0xFFFFFFFFFFFFF000uLL) |= 0x4000u;
  }
  else
  {
    v8 = ExpSizeHeapPool(*a1);
    v6 = v8;
    if ( (v2 & 0xFFF) != 0 )
    {
      v8 -= 16LL;
      v6 = v8;
    }
    v7 = (_QWORD *)(v8 + v2 - 8);
  }
  *a1 = v2;
  a1[2] = v6;
  if ( (a2 & 1) != 0 )
  {
    v9 = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 128), v6);
    if ( v9 > *(_QWORD *)(v5 + 144) )
    {
      *(_QWORD *)(v5 + 144) = v9;
    }
    v10 = _InterlockedIncrement((volatile signed __int32 *)(v5 + 112));
    if ( v10 > *(_DWORD *)(v5 + 120) )
    {
      *(_DWORD *)(v5 + 120) = v10;
    }
    v11 = v6 + _InterlockedExchangeAdd64(&qword_140F08FD8, v6);
    if ( v11 > qword_140F08FE8 )
    {
      qword_140F08FE8 = v11;
    }
    v12 = _InterlockedIncrement(&dword_140F08FC4);
    if ( v12 > dword_140F08FCC )
    {
      dword_140F08FCC = v12;
    }
  }
  else
  {
    v13 = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 136), v6);
    if ( v13 > *(_QWORD *)(v5 + 152) )
    {
      *(_QWORD *)(v5 + 152) = v13;
    }
    v14 = _InterlockedIncrement((volatile signed __int32 *)(v5 + 116));
    if ( v14 > *(_DWORD *)(v5 + 124) )
    {
      *(_DWORD *)(v5 + 124) = v14;
    }
    v15 = v6 + _InterlockedExchangeAdd64(&qword_140F08FE0, v6);
    if ( v15 > qword_140F08FF0 )
    {
      qword_140F08FF0 = v15;
    }
    v16 = _InterlockedIncrement(&dword_140F08FC8);
    if ( v16 > dword_140F08FD0 )
    {
      dword_140F08FD0 = v16;
    }
  }
  *v7 = a1;
  return v2;
}

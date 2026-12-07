/*
 * XREFs of MiInitializePurgeCriteria
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     memset_0
 *     MiChangingSubsectionProtos
 */

__int64 __fastcall MiInitializePurgeCriteria(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        struct _KTHREAD *a4,
        __int64 a5,
        int a6)
{
  __int64 v8; // r8
  __int64 result; // rax

  memset_0(a1, 0, 0x78uLL);
  *((_QWORD *)a1 + 5) = a4;
  v8 = *(_QWORD *)&a4->Header.Lock;
  *((_QWORD *)a1 + 7) = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)&a4->Header.Lock + 60LL) & 0x3FF));
  *a1 = a6;
  *((_QWORD *)a1 + 4) = a5;
  *((_QWORD *)a1 + 6) = v8;
  *((_BYTE *)a1 + 12) = 17;
  a1[1] = *(_DWORD *)(*(_QWORD *)v8 + 12LL);
  if ( (*(_DWORD *)(v8 + 56) & 0x30000000) != 0 )
  {
    a1[2] |= 1u;
  }
  if ( (*(_DWORD *)(v8 + 56) & 0x30000000) == 0x20000000 )
  {
    a1[2] |= 2u;
  }
  result = *(_DWORD *)(v8 + 56) & 0x30000000;
  if ( (_DWORD)result == 0x10000000 )
  {
    result = *(_DWORD *)(v8 + 56) >> 5;
    if ( ((unsigned __int8)result & ((a6 & 4) == 0)) != 0 )
    {
      result = *(_QWORD *)((*(_QWORD *)(v8 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
      *((_QWORD *)a1 + 8) = result;
    }
  }
  if ( (a6 & 0x10) == 0 )
  {
    if ( (a6 & 2) != 0 )
    {
      a1[4] |= 1u;
    }
    else
    {
      result = (unsigned int)a1[2];
      if ( (result & 1) != 0 )
      {
        result = MiChangingSubsectionProtos(a4, 64, (__int64)(a1 + 18));
        a1[2] |= 0x10u;
      }
    }
  }
  return result;
}

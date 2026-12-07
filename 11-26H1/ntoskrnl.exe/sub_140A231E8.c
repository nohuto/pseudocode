/*
 * XREFs of sub_140A231E8
 * Callers:
 *     sub_140A22EC0
 *     sub_140A231B0
 * Callees:
 *     SddlpFree
 *     sub_140A21794
 *     sub_140A21CB4
 *     sub_140A22C90
 *     sub_140A24BA0
 *     sub_140A24F04
 */

__int64 __fastcall sub_140A231E8(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int i; // edi
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  unsigned int j; // edi
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int k; // edi
  unsigned int m; // edi

  if ( a1 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 92); ++i )
    {
      sub_140A24F04(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + *(_DWORD *)(a1 + 88) * i), a3, a4);
    }
    sub_140A22C90(a1 + 88);
    for ( j = 0; j < *(_DWORD *)(a1 + 12); ++j )
    {
      sub_140A24BA0(a1, *(_QWORD *)(*(_QWORD *)(a1 + 24) + *(_DWORD *)(a1 + 8) * j), v6, v7);
    }
    sub_140A22C90(a1 + 8);
    v11 = (__int64 *)(a1 + 64);
    while ( 1 )
    {
      v12 = *v11;
      if ( *(__int64 **)(*v11 + 8) != v11 || (v13 = *(_QWORD *)v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 64) = v13;
      *(_QWORD *)(v13 + 8) = v11;
      if ( (__int64 *)v12 == v11 )
      {
        break;
      }
      sub_140A24BA0(a1, v12, v9, v10);
    }
    for ( k = 0; k < *(_DWORD *)(a1 + 140); ++k )
    {
      sub_140A21794(*(void ***)(*(_QWORD *)(a1 + 152) + *(_DWORD *)(a1 + 136) * k));
    }
    sub_140A22C90(a1 + 136);
    for ( m = 0; m < *(_DWORD *)(a1 + 188); ++m )
    {
      sub_140A21CB4(*(PVOID **)(*(_QWORD *)(a1 + 200) + *(_DWORD *)(a1 + 184) * m));
    }
    sub_140A22C90(a1 + 184);
    SddlpFree((void *)a1);
  }
  return 0LL;
}

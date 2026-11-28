/*
 * XREFs of PerfpCreateInstance @ 0x180061D50
 * Callers:
 *     PerfCreateInstance @ 0x180061CC0 (PerfCreateInstance.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall PerfpCreateInstance(_QWORD *a1, __int64 a2, _WORD *a3, int a4)
{
  unsigned __int64 v4; // rax
  size_t v8; // r15
  unsigned int v9; // eax
  unsigned int v10; // ebp
  char *v11; // rax
  char *v12; // rsi
  __int128 v13; // xmm0
  unsigned int v14; // ebp
  char **v15; // rcx
  BOOLEAN NewElement[8]; // [rsp+20h] [rbp-38h] BYREF
  char *Buffer; // [rsp+28h] [rbp-30h] BYREF

  v4 = -1LL;
  do
    ++v4;
  while ( a3[v4] );
  if ( v4 > 0x7FFFFFFB )
    return 534LL;
  v8 = 2 * v4 + 2;
  v9 = *(_DWORD *)(a2 + 184);
  v10 = (v8 + v9 + 7) & 0xFFFFFFF8;
  if ( v10 < v9 )
    return 534LL;
  v11 = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a2 + 176) + 32LL))(
                  v10,
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
  v12 = v11;
  if ( !v11 )
    return 14LL;
  memset_0(v11, 0, v10);
  *((_QWORD *)v12 + 2) = a2;
  *((_DWORD *)v12 + 12) = 1;
  *((_QWORD *)v12 + 5) = &v12[*(unsigned int *)(a2 + 184)];
  v13 = *(_OWORD *)(a2 + 192);
  *((_DWORD *)v12 + 18) = v10 - 56;
  *((_DWORD *)v12 + 19) = a4;
  *(_OWORD *)(v12 + 56) = v13;
  *((_DWORD *)v12 + 21) = v8;
  *((_DWORD *)v12 + 20) = *(_DWORD *)(a2 + 184) - 56;
  RtlInitializeSRWLock((PRTL_SRWLOCK)v12 + 3);
  memcpy_0(&v12[*(unsigned int *)(a2 + 184)], a3, v8);
  Buffer = v12;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 24), &Buffer, 8u, NewElement) )
  {
    if ( NewElement[0] )
    {
      v14 = 0;
      v15 = *(char ***)(a2 + 16);
      *(_QWORD *)v12 = a2 + 8;
      *((_QWORD *)v12 + 1) = v15;
      if ( *v15 != (char *)(a2 + 8) )
        __fastfail(3u);
      *v15 = v12;
      *(_QWORD *)(a2 + 16) = v12;
    }
    else
    {
      v14 = 183;
    }
  }
  else
  {
    v14 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v14 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(a2 + 176) + 40LL))(
      v12,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
    return v14;
  }
  else
  {
    *a1 = v12 + 56;
    return 0LL;
  }
}

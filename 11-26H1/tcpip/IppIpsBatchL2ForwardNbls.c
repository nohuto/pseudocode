/*
 * XREFs of IppIpsBatchL2ForwardNbls @ 0x14006F67C
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppIpsBatchL2ForwardNbls(_QWORD *a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rdi
  void (__fastcall *v8)(_QWORD, __int64, __int128 *); // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]

  if ( a1 )
  {
    v7 = a2;
    v8 = *(void (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL);
    if ( v8 )
    {
      HIDWORD(v12) = 0;
      *(_QWORD *)&v12 = a1;
      if ( a5 )
        DWORD2(v12) = a4;
      else
        *((_QWORD *)&v12 + 1) = a6 + 8;
      LOBYTE(a2) = 1;
      v8(*(_QWORD *)(a3 + 32), a2, &v12);
    }
    else
    {
      v12 = 0LL;
      v13 = 0LL;
      do
      {
        v9 = (_QWORD *)*a1;
        *a1 = 0LL;
        LOBYTE(a2) = 1;
        *((_QWORD *)&v12 + 1) = a1;
        v10 = a6 + 8;
        if ( a5 )
          v10 = 0LL;
        *(_QWORD *)&v12 = 0LL;
        v11 = *(_QWORD *)(v7 + 120);
        *(_QWORD *)&v13 = v10;
        (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)(v11 + 24) + 56LL))(
          *(_QWORD *)(a3 + 32),
          a2,
          &v12);
        a1 = v9;
      }
      while ( v9 );
    }
  }
}

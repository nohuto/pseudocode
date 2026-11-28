/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C00AD90C
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C00AD888 (FindAndReferenceEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ReferenceEndpointInAssignmentIfMatched(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v5; // bl
  __int64 v8; // rdi
  __int64 (__fastcall *v10)(unsigned __int64, __int64, __int16 *, _DWORD **); // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // r9
  __int64 v14; // rdx
  __int16 v15; // r8
  unsigned __int8 (__fastcall *v17)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v18)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  _DWORD *v19; // [rsp+30h] [rbp-28h] BYREF
  __int16 v20; // [rsp+68h] [rbp+10h] BYREF

  v5 = 0;
  v8 = a2;
  if ( !a2 || (a2 & 3) != 0 )
  {
    v10 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))a1[14];
    if ( v10 )
    {
      v11 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
      LOBYTE(a2) = a2 & 3;
      v12 = v10(v11, a2, &v20, &v19);
      v13 = v19;
      v14 = v12;
      v15 = v20;
    }
    else
    {
      v15 = 0;
      v20 = 0;
      v13 = 0LL;
      v19 = 0LL;
      v14 = 0LL;
    }
    if ( v14 != -1
      && (!v13 || *v13 == ***(_DWORD ***)(a4 + 8))
      && (!v15 || v15 == *(_WORD *)(a3 + 24))
      && (!v14 || v14 == *(_QWORD *)(a4 + 16))
      && a5 == (v8 & 3) )
    {
      v17 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))a1[17];
      if ( !v17 || (LOBYTE(v14) = v8 & 3, v17(v8 & 0xFFFFFFFFFFFFFFFCuLL, v14, 0LL)) )
      {
        v18 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))a1[16];
        if ( !v18 )
          return 1;
        LOBYTE(v14) = v8 & 3;
        if ( v18(v8 & 0xFFFFFFFFFFFFFFFCuLL, v14, a3, a4, 0LL) )
          return 1;
      }
    }
  }
  return v5;
}

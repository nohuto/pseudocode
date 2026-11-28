/*
 * XREFs of NdkpiBuildLAM @ 0x1C0186650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_ppxppq @ 0x1C018A70C (Template_ppxppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C018B054 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v12; // rax
  int v13; // edx
  int v14; // ecx
  _QWORD *v15; // rbx
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // edi
  _QWORD v20[2]; // [rsp+58h] [rbp-60h] BYREF

  if ( dword_1C01C00E4 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    v12 = (_QWORD *)FsbAllocate(qword_1C01BF9B0);
    v15 = v12;
    if ( !v12 )
      return 3221225626LL;
    *v12 = a4;
    v12[1] = a5;
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    {
      v20[0] = a5;
      v20[1] = 0LL;
      Template_ppxppq(v14, v13, (unsigned int)v20, a1, a2, a3, a5, a6, *a7);
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), _QWORD *, __int64, _DWORD *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v15,
            a6,
            a7,
            a8);
    v19 = v17;
    if ( v17 != 259 )
    {
      LOBYTE(v18) = 1;
      ndkpiRequestCompletionCore(v15, v17, v18);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  return v19;
}

/*
 * XREFs of NdkpiCreateConnector @ 0x1C01874D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pp @ 0x1C0189E48 (Template_pp.c)
 *     ndkpiCreateCompletionCore @ 0x1C018AEA8 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v15; // [rsp+20h] [rbp-58h]
  _QWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C01BF9B0);
  v10 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 8;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    v16[0] = a3;
    v16[1] = 0LL;
    v15 = a3;
    Template_pp(v9, &NDKPI_CREATE_CONNECTOR, v16);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v10,
          a4,
          v15);
  v14 = v12;
  if ( v12 != 259 )
  {
    LOBYTE(v13) = 1;
    ndkpiCreateCompletionCore(v10, v12, *a4, v13);
  }
  return v14;
}

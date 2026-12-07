/*
 * XREFs of KeEnumerateKernelStackSegments
 * Callers:
 *     DbgkpLkmdSnapKernelStack
 *     IoAddProcessThreadsToDump
 *     MmOutPageKernelStack
 *     PsDereferenceKernelStack
 *     PspReaper
 *     PspThreadDelete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KeEnumerateKernelStackSegments(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // r10
  __int128 v10; // [rsp+20h] [rbp-59h] BYREF
  __int128 v11; // [rsp+30h] [rbp-49h]
  __int128 v12; // [rsp+40h] [rbp-39h]
  __int128 v13; // [rsp+50h] [rbp-29h]
  _OWORD v14[4]; // [rsp+60h] [rbp-19h] BYREF

  *(_QWORD *)&v10 = *(_QWORD *)(a1 + 56);
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v11 = v5;
  v12 = *(_OWORD *)(a1 + 1048);
  v13 = *(_OWORD *)(a1 + 1032);
  for ( *((_QWORD *)&v11 + 1) = v6; ; v6 = *((_QWORD *)&v11 + 1) )
  {
    v14[0] = v10;
    v14[1] = v11;
    v14[2] = v12;
    v14[3] = v13;
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 )
    {
      v10 = *(_OWORD *)(v6 + 16);
      v11 = *(_OWORD *)(v6 + 32);
      v12 = *(_OWORD *)(v6 + 48);
      v13 = *(_OWORD *)(v6 + 64);
    }
    result = guard_dispatch_icall_no_overrides(a1, v14, a3);
    if ( !v7 )
    {
      break;
    }
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 96) + (unsigned int)KeDecoupledStateSaveAreaLength;
    *(_QWORD *)&v11 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)&v10 = v9;
    *((_QWORD *)&v11 + 1) = v9;
    *((_QWORD *)&v10 + 1) = v9 - (unsigned int)KeXStateStackSize;
    v12 = 0uLL;
    v13 = 0uLL;
    return guard_dispatch_icall_no_overrides(a1, &v10, a3);
  }
  return result;
}

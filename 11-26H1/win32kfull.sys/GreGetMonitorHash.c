/*
 * XREFs of GreGetMonitorHash
 * Callers:
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreGetMonitorHash(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r9d
  __int64 v6; // rax
  unsigned int (__fastcall *v7)(_QWORD, _QWORD, __int64, __int64); // rdi
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  v5 = -1073741811;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 2568);
      if ( v6 )
      {
        if ( v6 != -4 && (*(_DWORD *)(v6 + 160) & 0x800000) != 0 )
        {
          v7 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(DxDdGetDxgkWin32kInterface(
                                                                                   a1,
                                                                                   a2,
                                                                                   a3,
                                                                                   3221225485LL)
                                                                               + 784);
          v8 = *(_DWORD *)(*(_QWORD *)(v11 + 2568) + 248LL);
          v9 = (_QWORD *)PDEVOBJ::pAdapterLuid((__int64)&v11);
          return v7(*v9, v8, a2, a3);
        }
      }
    }
  }
  return v5;
}

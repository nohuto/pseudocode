/*
 * XREFs of IpSetAllWakeUpPatternParameters @ 0x1C01554B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IpSetAllWakeUpPatternParameters(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // r8
  int v4; // ebx
  int v5; // ecx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rdi
  unsigned int v8; // ebx
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, 56);
  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  v4 = 2;
  v5 = *((_DWORD *)a1 + 12) - 2;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    v4 = 1;
  }
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(v2 + 32), v1);
  v7 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  v9[2] = *((_QWORD *)InterfaceByLuid + 13);
  HIDWORD(v9[3]) = v4;
  v9[5] = v1;
  LODWORD(v9[6]) = 160;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*((_QWORD *)InterfaceByLuid + 14) + 24LL) + 16LL))(v9);
  IppDereferenceInterface((PVOID)v7);
  return v8;
}

/*
 * XREFs of PsRegisterSyscallProvider
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspInsertSyscallProvider
 *     VslpEnterIumSecureMode
 *     VslRevokeSyscallProviderServiceTables
 */

__int64 __fastcall PsRegisterSyscallProvider(__int64 *Object, __int64 a2, __int64 *a3)
{
  PVOID Pool2; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int128 v10; // xmm0
  __int64 v11; // rdx
  int inserted; // ebx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  int v15; // esi
  _BYTE v16[8]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v17; // [rsp+28h] [rbp-90h]
  int v18; // [rsp+30h] [rbp-88h]

  if ( !PspSyscallProvidersEnabled )
  {
    return 3221225629LL;
  }
  if ( *(_BYTE *)a2 != 1 )
  {
    return 3221225561LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'cSsP');
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = *(_QWORD *)(a2 + 24);
  memset_0(Pool2, 0, 0x60uLL);
  v10 = *(_OWORD *)(a2 + 4);
  *(_QWORD *)(v8 + 32) = Object;
  *(_OWORD *)(v8 + 16) = v10;
  ObfReferenceObjectWithTag(Object, 'cSsP');
  *(_QWORD *)(v8 + 40) = v9;
  *(_QWORD *)(v8 + 48) = 1LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 0LL;
  *(_QWORD *)(v8 + 80) = v8 + 72;
  *(_QWORD *)(v8 + 72) = v8 + 72;
  *(_DWORD *)(v8 + 88) = 0;
  *(_DWORD *)(v8 + 92) = -1;
  memset_0(v16, 0, 0x68uLL);
  v17 = Object[3];
  inserted = VslpEnterIumSecureMode(2u, 91, 0, (__int64)v16);
  if ( inserted < 0 )
  {
    goto LABEL_12;
  }
  v15 = v18;
  *(_DWORD *)(v8 + 92) = v18;
  inserted = PspInsertSyscallProvider(v8, v11, v13, v14);
  if ( inserted < 0 )
  {
    if ( v15 != -1 )
    {
      VslRevokeSyscallProviderServiceTables(Object[3]);
    }
LABEL_12:
    ObfDereferenceObjectWithTag(*(PVOID *)(v8 + 32), 'cSsP');
    ExFreePoolWithTag((PVOID)v8, 'cSsP');
    return (unsigned int)inserted;
  }
  *a3 = v8;
  return 0;
}

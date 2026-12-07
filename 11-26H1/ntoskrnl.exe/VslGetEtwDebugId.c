/*
 * XREFs of VslGetEtwDebugId
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslGetEtwDebugId(__int64 a1, __int64 a2, struct _MDL **a3, unsigned int *a4)
{
  struct _MDL *Pool2; // rbx
  __int64 v9; // rcx
  int v10; // edi
  unsigned __int64 v11; // rax
  char v13; // [rsp+20h] [rbp-A9h]
  __int64 *v14[10]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v15[8]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp-41h]
  __int64 v17; // [rsp+90h] [rbp-39h]
  __int64 *v18; // [rsp+98h] [rbp-31h]
  __int64 *v19; // [rsp+A0h] [rbp-29h]
  unsigned int v20; // [rsp+A8h] [rbp-21h]

  memset_0(v15, 0, 0x68uLL);
  memset_0(v14, 0, 0x48uLL);
  Pool2 = *a3;
  while ( 1 )
  {
    v10 = VslpLockPagesForTransfer((__int64)v14, Pool2, *a4, 2, 0);
    if ( v10 < 0 )
    {
      break;
    }
    v11 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
    v17 = a2;
    v16 = v11;
    v19 = v14[7];
    LOBYTE(v9) = 2;
    v18 = v14[0];
    v10 = VslpEnterIumSecureMode(v9, 17LL, 0LL, v15, v13);
    VslpUnlockPagesForTransfer(v14);
    *a4 = v20;
    if ( v10 >= 0 )
    {
      *a3 = Pool2;
      return (unsigned int)v10;
    }
    if ( v10 != -1073741789 )
    {
      break;
    }
    if ( Pool2 != *a3 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_PAGED, *a4, 'TsmV');
    if ( !Pool2 )
    {
      v10 = -1073741670;
      break;
    }
  }
  if ( Pool2 != *a3 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v10;
}

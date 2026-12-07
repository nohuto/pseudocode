/*
 * XREFs of VslQueryRuntimeAttestationReport
 * Callers:
 *     ExpQueryRuntimeAttestationReport
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslQueryRuntimeAttestationReport(__int64 a1, volatile void *a2, unsigned int *a3, char a4)
{
  struct _MDL *v7; // rdi
  __int16 v8; // r13
  __int64 v9; // r12
  struct _MDL *Pool2; // rax
  int v11; // ebx
  unsigned int v12; // eax
  __int64 *v14[10]; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v15[8]; // [rsp+90h] [rbp-B8h] BYREF
  __int16 v16; // [rsp+98h] [rbp-B0h]
  __int64 v17; // [rsp+A0h] [rbp-A8h]
  __int128 v18; // [rsp+A8h] [rbp-A0h]
  __int128 v19; // [rsp+B8h] [rbp-90h]
  __int64 *v20; // [rsp+C8h] [rbp-80h]
  __int64 *v21; // [rsp+D0h] [rbp-78h]
  size_t Length; // [rsp+D8h] [rbp-70h]

  v7 = 0LL;
  memset_0(v14, 0, 0x48uLL);
  memset_0(v15, 0, 0x68uLL);
  if ( *(_WORD *)a1 != 1 )
  {
    goto LABEL_21;
  }
  v8 = *(_WORD *)(a1 + 2);
  if ( v8 != 1 )
  {
    goto LABEL_21;
  }
  if ( !a3 )
  {
    goto LABEL_21;
  }
  v9 = *(_QWORD *)(a1 + 8);
  if ( !v9 || (v9 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    goto LABEL_21;
  }
  if ( !a2 )
  {
    if ( !*a3 )
    {
LABEL_14:
      v16 = v8;
      v17 = v9;
      if ( a2 )
      {
        v18 = *(_OWORD *)(a1 + 16);
        v19 = *(_OWORD *)(a1 + 32);
        v20 = v14[0];
        v21 = v14[7];
      }
      v11 = VslpEnterIumSecureMode(2u, 293, 0, (__int64)v15);
      v12 = Length;
      *a3 = Length;
      if ( v11 >= 0 && a2 )
      {
        if ( a4 )
        {
          RtlCopyToUser(a2, v7, v12);
        }
        else
        {
          RtlCopyVolatileMemory(a2, v7, v12);
        }
      }
      goto LABEL_22;
    }
LABEL_21:
    v11 = -1073741811;
    goto LABEL_22;
  }
  if ( !*a3 )
  {
    goto LABEL_21;
  }
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *a3, 'TsmV');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    goto LABEL_22;
  }
  v11 = VslpLockPagesForTransfer((__int64)v14, Pool2, *a3, 1, 2);
  if ( v11 >= 0 )
  {
    goto LABEL_14;
  }
LABEL_22:
  if ( v14[0] )
  {
    VslpUnlockPagesForTransfer(v14);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}

/*
 * XREFs of ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 * Callers:
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 * Callees:
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     __security_check_cookie
 *     KeExpandKernelStackAndCalloutEx
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectRead(__int64 a1, __int128 *a2)
{
  unsigned int v4; // ebx
  PSLIST_ENTRY Context; // rax
  __int64 v6; // rsi
  __int128 v7; // xmm6
  __int128 v8; // xmm7
  __int128 Parameter; // [rsp+30h] [rbp-98h] BYREF
  __int128 v11; // [rsp+40h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-78h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  Parameter = 0LL;
  v11 = 0LL;
  if ( KeGetCurrentThread()->ApcStateIndex != 1
    || (v4 = 0, KeGetCurrentThread()->ApcState.Process == *(_KPROCESS **)(a1 + 3056)) )
  {
    KeStackAttachProcess(*(PRKPROCESS *)(a1 + 3056), &ApcState);
    v4 = 2;
    Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(a1);
    v6 = (__int64)Context;
    if ( Context )
    {
      v7 = *a2;
      v8 = a2[1];
      *(_QWORD *)&Parameter = a1;
      *((_QWORD *)&Parameter + 1) = a2;
      *(_QWORD *)&v11 = Context;
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)SMKM_STORE<SM_TRAITS>::SmStDirectReadCallout,
             &Parameter,
             0x2000uLL,
             0,
             0LL) < 0 )
      {
        ST_STORE<SM_TRAITS>::StReleaseReadContext(a1, v6);
        v4 = 3;
      }
      else if ( DWORD2(v11) )
      {
        v4 = 6;
      }
      else
      {
        *a2 = v7;
        a2[1] = v8;
      }
    }
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return v4 >> 2;
}

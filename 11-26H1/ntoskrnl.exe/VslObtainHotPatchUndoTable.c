/*
 * XREFs of VslObtainHotPatchUndoTable
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslObtainHotPatchUndoTable(PVOID Base, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  unsigned int v6; // esi
  struct _MDL *Pool2; // rax
  struct _MDL *v8; // rbx
  int v10; // edi
  __int64 v11; // rcx
  char v12; // [rsp+20h] [rbp-108h]
  __int64 *v13[10]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp-A8h] BYREF
  PVOID v15; // [rsp+88h] [rbp-A0h]
  __int64 *v16; // [rsp+90h] [rbp-98h]
  __int64 *v17; // [rsp+98h] [rbp-90h]

  v4 = a3;
  memset_0(v14, 0, 0x68uLL);
  memset_0(v13, 0, 0x48uLL);
  v6 = MmSizeOfMdl(Base, (unsigned int)v4);
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'TsmV');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->Next = 0LL;
  Pool2->ByteCount = v4;
  Pool2->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  Pool2->ByteOffset = a2 & 0xFFF;
  Pool2->Size = 8 * ((v4 + (unsigned __int64)(a2 & 0xFFF) + 4095) >> 12) + 48;
  Pool2->MdlFlags = 0;
  v10 = MmProbeAndLockPagesEx(Pool2, (MM_PROBE_AND_LOCK_FLAGS)2LL);
  if ( v10 >= 0 )
  {
    v10 = VslpLockPagesForTransfer((__int64)v13, v8, v6, 1, 0);
    if ( v10 >= 0 )
    {
      v16 = v13[0];
      LOBYTE(v11) = 2;
      v17 = v13[7];
      v15 = Base;
      v10 = VslpEnterIumSecureMode(v11, 77LL, 0LL, v14, v12);
      VslpUnlockPagesForTransfer(v13);
    }
  }
  if ( (v8->MdlFlags & 2) != 0 )
  {
    MmUnlockPages(v8);
  }
  ExFreePoolWithTag(v8, 0);
  return (unsigned int)v10;
}

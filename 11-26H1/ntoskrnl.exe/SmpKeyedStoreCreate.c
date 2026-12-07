/*
 * XREFs of SmpKeyedStoreCreate
 * Callers:
 *     SmProcessCreateNotification
 * Callees:
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     SmAllocEx
 *     SmKmStoreDeleteWhenEmpty
 *     SmKmStoreDereference
 *     SmKmStoreGet
 *     SmpDirtyStoreCreate
 *     SmpGetProcessPartition
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmpKeyedStoreCreate(ULONG_PTR BugCheckParameter2, struct _SM_PARTITION *a2, __int64 a3)
{
  _QWORD *v6; // rdi
  _KPROCESS *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // esi
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v16[3]; // [rsp+28h] [rbp-60h] BYREF

  v15 = -1;
  memset(v16, 0, sizeof(v16));
  v6 = 0LL;
  v8 = *(_DWORD *)(SmpGetProcessPartition(a3) + 2340);
  if ( !v8 )
  {
    v8 = (*(_BYTE *)(v9 + 1532) & 1) != 0 ? 2048 : 512;
  }
  KiStackAttachProcess(v7, 0, (__int64)v16);
  v10 = SmpDirtyStoreCreate(a2, v8, 1, &v15);
  KiUnstackDetachProcess((__int64)v16, 0);
  if ( v10 < 0 )
  {
    goto LABEL_8;
  }
  v6 = SmAllocEx(0x18uLL, 'SPms', -1);
  if ( !v6 )
  {
    v10 = -1073741670;
LABEL_8:
    v11 = v15;
    goto LABEL_9;
  }
  *(_OWORD *)v6 = 0LL;
  v6[2] = 0LL;
  v6[1] = a3;
  v11 = v15;
  *((_WORD *)v6 + 8) = v15;
  if ( SmpKeyedStoreEntryGet(BugCheckParameter2, v6 + 1, 1, 0) )
  {
    v11 = -1;
    v6 = 0LL;
    v10 = 0;
  }
  else
  {
    v10 = -1073741670;
  }
LABEL_9:
  if ( v11 != -1 )
  {
    v13 = SmKmStoreGet((__int64)a2, v11);
    SmKmStoreDeleteWhenEmpty(v14, v13, 1);
    SmKmStoreDereference((__int64)a2, v11);
  }
  if ( v6 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v6);
  }
  return (unsigned int)v10;
}

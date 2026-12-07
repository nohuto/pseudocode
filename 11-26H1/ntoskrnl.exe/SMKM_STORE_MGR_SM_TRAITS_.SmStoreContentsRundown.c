/*
 * XREFs of ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 * Callers:
 *     SmEtwEnableCallback
 * Callees:
 *     ?SmStoreRequestEx@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     SmAllocEx
 *     SmKmStoreDereference
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStoreContentsRundown(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx
  void *v6; // rdi
  int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 Object; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-18h] BYREF

  Object = 393216LL;
  v11[1] = v11;
  v11[0] = v11;
  v9 = 0LL;
  v4 = SmAllocEx(0x28uLL, 'dWms', -1);
  v6 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *(_DWORD *)v4 = 3;
    *((_DWORD *)v4 + 2) = -1;
    v7 = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequestEx(v5, a2, (__int64)v4, (__int64)&Object, &v9);
    if ( v7 >= 0 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      return (unsigned int)v9;
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v7 = -1073741670;
  }
  if ( a2 )
  {
    SmKmStoreDereference(a1, *(_DWORD *)(a2 + 2464));
  }
  return (unsigned int)v7;
}

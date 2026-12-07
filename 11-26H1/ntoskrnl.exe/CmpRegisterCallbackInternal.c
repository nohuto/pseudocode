/*
 * XREFs of CmpRegisterCallbackInternal
 * Callers:
 *     CmRegisterCallback
 *     CmRegisterCallbackEx
 *     CmRegisterInternalCallback
 *     EtwpRegTraceEnableCallback
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpInsertCallbackInListByAltitude
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall CmpRegisterCallbackInternal(
        __int64 a1,
        __int64 a2,
        const void **a3,
        char a4,
        unsigned __int8 a5,
        _QWORD *a6)
{
  _QWORD *Pool2; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  int inserted; // edi
  void *v19; // rcx
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]

  v21 = 0LL;
  v20 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'bcMC');
  v11 = (__int64)Pool2;
  if ( !Pool2 )
  {
    inserted = -1073741670;
    goto LABEL_4;
  }
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  v12 = Pool2 + 8;
  *(_QWORD *)(v11 + 72) = v12;
  *v12 = v12;
  LODWORD(v12) = *(_DWORD *)(v11 + 20);
  *(_DWORD *)(v11 + 16) = 0;
  *(_QWORD *)(v11 + 32) = a2;
  *(_DWORD *)(v11 + 20) = (unsigned int)v12 ^ ((unsigned __int8)v12 ^ a5) & 1;
  *(_QWORD *)(v11 + 40) = a1;
  LOWORD(v12) = *(_WORD *)a3;
  *(_WORD *)(v11 + 50) = *(_WORD *)a3;
  *(_WORD *)(v11 + 48) = (_WORD)v12;
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a3, 'acMC');
  *(_QWORD *)(v11 + 56) = v13;
  if ( v13 )
  {
    memmove(v13, a3[1], *(unsigned __int16 *)a3);
    LOBYTE(v14) = a4;
    inserted = CmpInsertCallbackInListByAltitude(v11, v14, v15, v16);
    *a6 = *(_QWORD *)(v11 + 24);
    if ( inserted >= 0 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    inserted = -1073741670;
  }
  v19 = *(void **)(v11 + 56);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  ExFreePoolWithTag((PVOID)v11, 0);
LABEL_4:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return (unsigned int)inserted;
}

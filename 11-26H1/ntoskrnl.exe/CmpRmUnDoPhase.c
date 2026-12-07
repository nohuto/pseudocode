/*
 * XREFs of CmpRmUnDoPhase
 * Callers:
 *     CmpStartRMLog
 * Callees:
 *     __security_check_cookie
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpTransMgrCommit
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenTransaction
 */

char *__fastcall CmpRmUnDoPhase(__int64 a1)
{
  char *result; // rax
  UNICODE_STRING *TmHandle; // r8
  char *v4; // rbx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  char **v8; // rax
  char v9[4]; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  HANDLE TransactionHandle; // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v12; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-31h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-1h] BYREF

  TransactionHandle = 0LL;
  v9[0] = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
LABEL_2:
  v12 = 0LL;
  while ( 1 )
  {
    result = CmListGetNextElement((_QWORD **)(a1 + 16), &v12, 0);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    if ( (*((_DWORD *)result + 12) & 2) != 0 )
    {
      CmpTransMgrRollback((__int64)result, &v10);
      CmpAttachToRegistryProcess(&ApcState);
      v6 = 8;
LABEL_12:
      CmpTransMgrFreeVolatileData((ULONG_PTR)v4, v6);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      v7 = *(_QWORD *)v4;
      if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 || (v8 = (char **)*((_QWORD *)v4 + 1), *v8 != v4) )
      {
        __fastfail(3u);
      }
      *v8 = (char *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v4, 'rTMC');
      goto LABEL_2;
    }
    ObjectAttributes.RootDirectory = TmHandle;
    ObjectAttributes.ObjectName = TmHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenTransaction(&TransactionHandle, 0x1F003Fu, &ObjectAttributes, (LPGUID)(result + 88), TmHandle) < 0 )
    {
      if ( (int)CmpTransMgrPrepare(a1, (__int64)v4, &v10, v9) < 0 || (int)CmpTransMgrCommit(v5, (__int64)v4, &v10) < 0 )
      {
        *((_DWORD *)v4 + 12) |= 2u;
        goto LABEL_2;
      }
      CmpAttachToRegistryProcess(&ApcState);
      v6 = 4;
      goto LABEL_12;
    }
    ZwClose(TransactionHandle);
  }
}

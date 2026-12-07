/*
 * XREFs of WheapLogInitEvent
 * Callers:
 *     WheaInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WheaLogInternalEvent
 */

void WheapLogInitEvent()
{
  PVOID Pool2; // rax
  void *v1; // rdi
  _WHEA_EVENT_LOG_ENTRY *v2; // rax
  _WHEA_EVENT_LOG_ENTRY *v3; // rbx
  size_t Size[2]; // [rsp+30h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp+7h] BYREF
  char *v6; // [rsp+50h] [rbp+17h]
  __int64 v7; // [rsp+58h] [rbp+1Fh]
  size_t *v8; // [rsp+60h] [rbp+27h]
  __int64 v9; // [rsp+68h] [rbp+2Fh]
  void *v10; // [rsp+70h] [rbp+37h]
  int v11; // [rsp+78h] [rbp+3Fh]
  int v12; // [rsp+7Ch] [rbp+43h]

  Size[0] = (unsigned int)(1072 * dword_140EEF4AC);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Size[0], 'aehW');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, LODWORD(Size[0]));
    UserData.Ptr = (ULONGLONG)&dword_140EEF4AC;
    *(_QWORD *)&UserData.Size = 4LL;
    v6 = (char *)Size + 4;
    v8 = Size;
    v11 = Size[0];
    HIDWORD(Size[0]) = 10;
    v7 = 4LL;
    v9 = 4LL;
    v10 = v1;
    v12 = 0;
    if ( EtwEventEnabled(WheapEtwHandle, &EVENT_WHEA_INIT_OP) == 1 )
    {
      EtwWrite(WheapEtwHandle, &EVENT_WHEA_INIT_OP, 0LL, 4u, &UserData);
    }
    v2 = (_WHEA_EVENT_LOG_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
    v3 = v2;
    if ( v2 )
    {
      v2->Header.Signature = 1733060695;
      v2->Header.Version = 1;
      *(_QWORD *)&v2->Header.Length = 32LL;
      v2->Header.Id = WheaEventLogEntryIdWheaInit;
      v2->Header.OwnerTag = 1280201291;
      *(_QWORD *)&v2->Header.Flags.0 = 2LL;
      WheaLogInternalEvent(v2);
      ExFreePoolWithTag(v3, 'aehW');
    }
    ExFreePoolWithTag(v1, 'aehW');
  }
}

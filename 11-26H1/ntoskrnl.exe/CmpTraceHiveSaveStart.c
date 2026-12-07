/*
 * XREFs of CmpTraceHiveSaveStart
 * Callers:
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpConstructName
 *     CmpFreeTransientPoolWithTag
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall CmpTraceHiveSaveStart(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  ULONGLONG *v4; // rax
  ULONGLONG *v5; // rbx
  ULONG v6; // edx
  __int16 v7; // [rsp+30h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  __int16 *v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_SAVE_START;
  v7 = 0;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    v7 = 0;
    v4 = (ULONGLONG *)CmpConstructName(a1, v2, v3);
    v5 = v4;
    if ( v4 )
    {
      v6 = *(unsigned __int16 *)v4;
      UserData.Ptr = v4[1];
      v10 = &v7;
      UserData.Size = v6;
      UserData.Reserved = 0;
      v11 = 2LL;
      EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, 2u, &UserData);
      CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
    }
  }
}

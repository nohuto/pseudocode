/*
 * XREFs of ?DispatcherObjectSignaled@Win32k@InputTraceLogging@@SAXW4DispatcherHandleName@CRIMBase@@@Z
 * Callers:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callees:
 *     ?DispatcherHandleNameToString@InputTraceLogging@@CAPEBDW4DispatcherHandleName@CRIMBase@@@Z
 *     __security_check_cookie
 */

void __fastcall InputTraceLogging::Win32k::DispatcherObjectSignaled(unsigned int a1)
{
  const char *v1; // rax
  ULONGLONG v2; // r8
  __int64 v3; // rcx
  int v4; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v7; // [rsp+58h] [rbp-28h]
  int v8; // [rsp+60h] [rbp-20h]
  int v9; // [rsp+64h] [rbp-1Ch]
  const char *v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+70h] [rbp-10h]
  int v12; // [rsp+74h] [rbp-Ch]

  if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 2) != 0 && (qword_1402ABF00 & 2) == qword_1402ABF00 )
  {
    v1 = InputTraceLogging::DispatcherHandleNameToString(a1);
    if ( v1 )
    {
      v3 = -1LL;
      do
      {
        ++v3;
      }
      while ( v1[v3] );
      v4 = v3 + 1;
    }
    else
    {
      v1 = (const char *)&unk_14026B2E8;
      v4 = v2 - 1;
    }
    v10 = v1;
    v11 = v4;
    UserData.Ptr = (ULONGLONG)off_1402ABEF0;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = v2;
    v12 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1402ABEF0;
    v7 = &unk_14028CCEE;
    UserData.Reserved = v2;
    v9 = v2 - 1;
    v8 = 48;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}

/*
 * XREFs of ?xxxRefreshDisplayOrientation@CRotationMgr@@UEAAXXZ
 * Callers:
 *     ?xxxRefreshDisplayOrientation@CDispBrokerRotationMgr@@UEAAXXZ
 * Callees:
 *     ?xxxSetAutoRotationConvertible@CRotationMgr@@QEAAXH@Z
 *     ?xxxSetAutoRotationDocked@CRotationMgr@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall CRotationMgr::xxxRefreshDisplayOrientation(CRotationMgr *this, int a2, __int64 a3)
{
  int v4; // esi
  unsigned int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD v15[2]; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+64h] [rbp-1Ch]
  _DWORD *v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  if ( (unsigned int)dword_1403B0AF8 > 5 )
  {
    a2 = 1;
    if ( (qword_1403B0B08 & 0x200000000001LL) != 0 && (qword_1403B0B10 & 0x200000000001LL) == qword_1403B0B10 )
    {
      v15[0] = *((_DWORD *)this + 4);
      EventDescriptor.Keyword = 0x200000000001LL;
      v21 = v15;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1403B0B00;
      v22 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1403B0B00;
      v18 = &unk_1403783D6;
      UserData.Reserved = 2;
      v19 = 59;
      v20 = 1;
      v15[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1403B0B18, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    }
  }
  v4 = *((_DWORD *)this + 6);
  v5 = *((_DWORD *)this + 5);
  UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
  CRotationMgr::xxxSetAutoRotationConvertible(
    this,
    (*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) >> 3) & 1,
    v7,
    v8);
  v12 = W32GetUserSessionState(v10, v9, v11);
  CRotationMgr::xxxSetAutoRotationDocked(this, (*(_DWORD *)(*(_QWORD *)(v12 + 21040) + 2236LL) >> 4) & 1, v13, v14);
  if ( !__PAIR64__(*((_DWORD *)this + 6), v5) )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}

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

void __fastcall CRotationMgr::xxxRefreshDisplayOrientation(CRotationMgr *this, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+64h] [rbp-1Ch]
  _DWORD *v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]

  if ( (unsigned int)dword_1403B0AF8 > 5 )
  {
    a2 = 0x200000000001LL;
    if ( (qword_1403B0B08 & 0x200000000001LL) != 0 && (qword_1403B0B10 & 0x200000000001LL) == qword_1403B0B10 )
    {
      v13[0] = *((_DWORD *)this + 4);
      EventDescriptor.Keyword = 0x200000000001LL;
      v19 = v13;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1403B0B00;
      v20 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1403B0B00;
      v16 = &unk_1403783D6;
      UserData.Reserved = 2;
      v17 = 59;
      v18 = 1;
      v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1403B0B18, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    }
  }
  v3 = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 5);
  UserSessionState = W32GetUserSessionState(this, a2);
  CRotationMgr::xxxSetAutoRotationConvertible(
    this,
    (*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) >> 3) & 1,
    v6,
    v7);
  v10 = W32GetUserSessionState(v9, v8);
  CRotationMgr::xxxSetAutoRotationDocked(this, (*(_DWORD *)(*(_QWORD *)(v10 + 21040) + 2236LL) >> 4) & 1, v11, v12);
  if ( !__PAIR64__(*((_DWORD *)this + 6), v4) )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}

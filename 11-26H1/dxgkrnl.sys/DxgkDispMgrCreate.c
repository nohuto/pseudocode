/*
 * XREFs of DxgkDispMgrCreate
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDISPLAYMANAGEROBJECT@@QEAA@_N@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetNtObjectPointer@DXGDISPLAYMANAGEROBJECT@@QEAAXPEAUDXGDISPLAYMANAGEROBJECT_CONTAINER@@@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkDispMgrCreate(volatile void *Source)
{
  DXGDISPLAYMANAGEROBJECT *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  DXGDISPLAYMANAGEROBJECT *v5; // rsi
  int v6; // eax
  __int64 v7; // r14
  NTSTATUS inserted; // eax
  __int64 v9; // rsi
  PHANDLE Handle; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  ACCESS_MASK DesiredAccess[4]; // [rsp+50h] [rbp-48h] BYREF
  HANDLE v15; // [rsp+60h] [rbp-38h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF

  *(_OWORD *)DesiredAccess = 0LL;
  v15 = 0LL;
  RtlCopyFromUser(DesiredAccess, Source, 0x18uLL);
  v2 = (DXGDISPLAYMANAGEROBJECT *)operator new(0xC0uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v2 )
  {
    v5 = DXGDISPLAYMANAGEROBJECT::DXGDISPLAYMANAGEROBJECT(v2, DesiredAccess[3] & 1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 && *((_BYTE *)v5 + 64) )
  {
    Object = 0LL;
    LODWORD(v13) = 0;
    LODWORD(v12) = 208;
    LODWORD(Handle) = 16;
    LOBYTE(v4) = 1;
    LOBYTE(v3) = 1;
    v6 = ObCreateObject(
           v3,
           (__int64)g_pDxgkDisplayManagerObjectType,
           *(__int64 *)DesiredAccess,
           v4,
           0LL,
           (__int64)Handle,
           v12,
           v13,
           (__int64)&Object);
    v7 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 1004;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create NT object for display manager (0x%I64x)",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
      ReferenceCounted::Release(v5);
      return (unsigned int)v7;
    }
    else
    {
      *(_OWORD *)Object = 0LL;
      DXGDISPLAYMANAGEROBJECT::SetNtObjectPointer(v5, (struct DXGDISPLAYMANAGEROBJECT_CONTAINER *)Object);
      *(_QWORD *)Object = v5;
      inserted = ObInsertObject(Object, 0LL, DesiredAccess[2], 0, 0LL, &v15);
      v9 = inserted;
      if ( inserted >= 0 )
      {
        RtlWriteULong64ToUser((_QWORD *)Source + 2, (__int64)v15);
      }
      else
      {
        WdLogSingleEntry1(2LL, inserted);
        WdLogGlobalForLineNumber = 1019;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create NT handle for display manager object (0x%I64x)",
          v9,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return (unsigned int)v9;
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 985;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for DXGDISPLAYMANAGEROBJECT",
      985LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v5 )
    {
      ReferenceCounted::Release(v5);
    }
    return 3221225495LL;
  }
}

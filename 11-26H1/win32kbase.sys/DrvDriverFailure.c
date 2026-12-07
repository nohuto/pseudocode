/*
 * XREFs of ?DrvDriverFailure@@YAJXZ
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ??4tagKERNELDISPLAYINFO@@QEAAAEAU0@AEAU0@@Z
 *     DrvCollectDriverFailureData
 *     memset
 */

__int64 DrvDriverFailure(void)
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 i; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-C8h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v41[30]; // [rsp+90h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+190h] [rbp+90h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  v0 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v41, 0, 0xE8uLL);
  LOBYTE(v41[0]) = 0;
  v41[1] = *(_QWORD *)(W32GetUserSessionState(v2, v1) + 58104);
  LODWORD(v41[2]) = *(_DWORD *)(W32GetUserSessionState(v41[1], v3) + 44412);
  HIDWORD(v41[2]) = *(_DWORD *)(W32GetUserGdiSessionState(LODWORD(v41[2])) + 28);
  LODWORD(v41[3]) = *(_DWORD *)(W32GetUserSessionState(HIDWORD(v41[2]), v4) + 20828);
  v41[4] = *(_QWORD *)(W32GetUserSessionState(LODWORD(v41[3]), v5) + 64432);
  v41[5] = *(_QWORD *)(W32GetUserSessionState(v41[4], v6) + 64440);
  v41[6] = *(_QWORD *)(W32GetUserSessionState(v41[5], v7) + 64448);
  v41[7] = *(_QWORD *)(W32GetUserSessionState(v41[6], v8) + 64456);
  v41[8] = *(_QWORD *)(W32GetUserSessionState(v41[7], v9) + 64464);
  v41[9] = *(_QWORD *)(W32GetUserSessionState(v41[8], v10) + 64472);
  v41[10] = *(_QWORD *)(W32GetUserSessionState(v41[9], v11) + 64480);
  v41[11] = *(_QWORD *)(W32GetUserSessionState(v41[10], v12) + 64488);
  v41[12] = *(_QWORD *)(W32GetUserSessionState(v41[11], v13) + 64496);
  v41[13] = *(_QWORD *)(W32GetUserSessionState(v41[12], v14) + 44384);
  v41[14] = *(_QWORD *)(W32GetUserSessionState(v41[13], v15) + 44392);
  v41[15] = *(_QWORD *)(W32GetUserSessionState(v41[14], v16) + 44224);
  v41[19] = *(_QWORD *)(W32GetUserSessionState(v41[15], v17) + 44240);
  v41[20] = *(_QWORD *)(W32GetUserSessionState(v41[19], v18) + 44248);
  v41[21] = *(_QWORD *)(W32GetUserSessionState(v41[20], v19) + 44256);
  v41[22] = *(_QWORD *)(W32GetUserSessionState(v41[21], v20) + 44264);
  v41[23] = *(_QWORD *)(W32GetUserSessionState(v41[22], v21) + 44272);
  v41[24] = *(_QWORD *)(W32GetUserSessionState(v41[23], v22) + 44280);
  v41[25] = *(_QWORD *)(W32GetUserSessionState(v41[24], v23) + 44288);
  v41[26] = gpWin32kDriverObject;
  LODWORD(v41[27]) = *(_DWORD *)(W32GetUserSessionState(v41[25], v24) + 352);
  if ( *(_DWORD *)(W32GetUserSessionState(LODWORD(v41[27]), v25) + 37580) )
  {
    v0 = 1;
  }
  else
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) == STATUS_TOO_LATE )
    {
      v0 = 1;
      WdLogSingleEntry1(2LL, -1073741431LL);
      WdLogGlobalForLineNumber = 822;
    }
    else
    {
      v26 = *(_QWORD *)(W32GetSessionState(v27) + 88);
      v28 = *(_QWORD *)(v26 + 1256);
      if ( v28 )
      {
        v26 = *(_QWORD *)(W32GetSessionState(v26) + 88);
        for ( i = *(_QWORD *)(v26 + 1184); i; i = *(_QWORD *)(i + 128) )
        {
          if ( v28 == i )
          {
            v0 = 2;
            break;
          }
        }
      }
    }
  }
  v31 = *(_QWORD *)(W32GetSessionState(v26) + 88);
  if ( *(_DWORD *)(v31 + 1144) )
  {
    v0 = *(_DWORD *)(v31 + 1144);
  }
  if ( v0 != 1 )
  {
    BugCheckParameter1 = -1LL;
    BugCheckParameter2 = -1LL;
    BugCheckParameter3 = -1LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v31, v30) + 58104) )
    {
      UserSessionState = W32GetUserSessionState(v33, v32);
      tagKERNELDISPLAYINFO::operator=(&v41[28], *(_DWORD ***)(UserSessionState + 58104));
    }
    DrvCollectDriverFailureData(&BugCheckParameter1, (__int64)v41);
    KeBugCheckEx(0xB4u, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, v0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 3221225865LL;
}

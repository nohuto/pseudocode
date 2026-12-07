/*
 * XREFs of ?GetPointerDeviceConfig@InputConfig@@SA_NPEBURIMDEV@@PEBUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 * Callers:
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 */

char __fastcall InputConfig::GetPointerDeviceConfig(
        const struct RIMDEV *a1,
        const struct tagHID_POINTER_DEVICE_INFO *a2,
        struct CLockedInputSpace *a3,
        struct CLockedInputSpaceRegion *a4)
{
  _QWORD **v4; // rbx
  char v8; // di
  __int64 v9; // rax
  _QWORD **v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserSessionState; // r13
  __int64 v16; // r8
  _QWORD **v17; // rcx
  _QWORD *i; // r12
  _QWORD **v19; // rax
  __int64 v20; // r15
  _QWORD *v21; // r9
  _QWORD *j; // r8
  _DWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD **v25; // rax
  _QWORD **v26; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0;
  if ( *((_DWORD *)a2 + 6) != 7 )
  {
    v11 = *(_QWORD ***)(W32GetUserSessionState(a1, a2, a3) + 19824);
    v26 = v11;
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
    v17 = (_QWORD **)*v11;
    for ( i = (_QWORD *)**v11; ; i = (_QWORD *)*i )
    {
      v19 = 0LL;
      if ( v17 != v11 )
      {
        v19 = v17 + 2;
      }
      if ( !v19 )
      {
LABEL_8:
        ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
        return v8;
      }
      if ( v17 != v11 )
      {
        v4 = v17 + 2;
      }
      if ( !*((_DWORD *)v4 + 363) )
      {
        goto LABEL_12;
      }
      if ( !*((_DWORD *)a1 + 338) )
      {
        break;
      }
      if ( *((_DWORD *)a1 + 342) == 4 )
      {
        if ( ((_DWORD)v4[1] & 1) != 0 )
        {
          v25 = v4 + 92;
LABEL_26:
          *(_QWORD *)a3 = v4;
          v8 = 1;
          *(_QWORD *)a4 = v25;
          goto LABEL_8;
        }
LABEL_12:
        v4 = 0LL;
        goto LABEL_13;
      }
      v20 = W32GetUserSessionState(v17, v17 + 2, v16);
      ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v20 + 19832));
      v21 = v4 + 182;
      for ( j = v4[182]; ; j = (_QWORD *)*j )
      {
        v23 = j + 2;
        v24 = 0LL;
        if ( j != v21 )
        {
          v24 = j + 2;
        }
        if ( !v24 )
        {
          break;
        }
        if ( j == v21 )
        {
          v23 = 0LL;
        }
        if ( (v23[4] & 2) != 0
          && v23[9] == *((_DWORD *)a1 + 471)
          && v23[10] == *((_DWORD *)a1 + 472)
          && v23[11] == *((_DWORD *)a1 + 474) )
        {
          *(_QWORD *)a3 = v4;
          v8 = 1;
          *(_QWORD *)a4 = v23;
          break;
        }
      }
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v20 + 19832));
      v4 = 0LL;
      if ( v8 )
      {
        goto LABEL_8;
      }
      v11 = v26;
LABEL_13:
      v17 = (_QWORD **)i;
    }
    if ( ((_DWORD)v4[1] & 1) != 0 )
    {
      v25 = v4 + 3;
      goto LABEL_26;
    }
    goto LABEL_12;
  }
  v9 = W32GetUserSessionState(a1, a2, a3);
  CInputConfig::GetMouseInputSpace(*(CInputConfig **)(v9 + 19824), a3);
  v8 = 1;
  *(_QWORD *)a4 = *(_QWORD *)a3 + 24LL;
  return v8;
}

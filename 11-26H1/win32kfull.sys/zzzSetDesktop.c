/*
 * XREFs of zzzSetDesktop
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     xxxCreateDesktopEx
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     DesktopAllocInternal
 *     GetDesktopView
 *     SetLastNtError
 */

__int64 __fastcall zzzSetDesktop(__int64 a1, __int64 a2, void *a3)
{
  void **v7; // r15
  PVOID *v8; // r13
  _QWORD *v9; // r12
  _OWORD *v10; // r14
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _OWORD *v19; // rax
  __int64 v20; // rdx
  _OWORD *v21; // rcx
  _QWORD *DesktopView; // rax
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD v28[4]; // [rsp+60h] [rbp-48h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C8h] [rbp+20h] BYREF

  if ( a2
    && (*(_DWORD *)(a2 + 48) & 6) != 0
    && a2 != *(_QWORD *)(a1 + 488)
    && a1 != *(_QWORD *)(W32GetUserSessionState(a1, a2) + 69840) )
  {
    return 3221225506LL;
  }
  *(_QWORD *)(a1 + 624) = a3;
  if ( a3
    && (HandleInformation = 0LL,
        Object = 0LL,
        ObReferenceObjectByHandle(a3, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, &HandleInformation) >= 0) )
  {
    ObfDereferenceObject(Object);
    *(_DWORD *)(a1 + 928) = HandleInformation.GrantedAccess;
    if ( !(unsigned int)SetHandleFlag((__int64)a3, 1LL, 1LL) )
    {
      return 3221225495LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 928) = 0;
  }
  v7 = (void **)(a1 + 488);
  if ( a2 && (void *)a2 == *v7 )
  {
    return 0LL;
  }
  v8 = (PVOID *)*v7;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v28, *v7);
  v9 = (_QWORD *)(a1 + 480);
  v10 = *(_OWORD **)(a1 + 480);
  if ( *v7 )
  {
    v11 = *(_QWORD **)(a1 + 768);
    v12 = *(_QWORD **)(a1 + 776);
    if ( v11[1] != a1 + 768 || *v12 != a1 + 768 )
    {
LABEL_21:
      __fastfail(3u);
    }
    *v12 = v11;
    v11[1] = v12;
    if ( v12 != v11 )
    {
      v9 = (_QWORD *)(a1 + 480);
    }
  }
  LockObjectAssignment(a1 + 488, a2);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(a2 + 8);
    v16 = (_QWORD *)(a1 + 768);
    v17 = (_QWORD *)(a2 + 176);
    v18 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(v18 + 8) != a2 + 176 )
    {
      goto LABEL_21;
    }
    *v16 = v18;
    *(_QWORD *)(a1 + 776) = v17;
    *(_QWORD *)(v18 + 8) = v16;
    *v17 = v16;
    v19 = DesktopAllocInternal(a2, 0x30u, v15, 0);
    *v9 = v19;
    v21 = (_OWORD *)(a1 + 1088);
    if ( !v19 )
    {
      *v9 = v21;
      v19 = (_OWORD *)(a1 + 1088);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 64048);
    v19 = (_OWORD *)(a1 + 1088);
    *v9 = a1 + 1088;
    v21 = (_OWORD *)(a1 + 1088);
  }
  if ( v10 )
  {
    if ( v10 != v19 )
    {
      *v19 = *v10;
      v19[1] = v10[1];
      v19[2] = v10[2];
    }
    if ( v10 != v21 )
    {
      RtlFreeHeap(v8[17], 0, v10);
    }
  }
  else
  {
    *v19 = 0LL;
    v19[1] = 0LL;
    v19[2] = 0LL;
  }
  if ( a2 && (DesktopView = GetDesktopView(*(_QWORD *)(a1 + 456), a2)) != 0LL )
  {
    v23 = *(_QWORD *)(a2 + 16) - DesktopView[2];
    *(_QWORD *)(a1 + 504) = v23;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 32LL) = **(_QWORD **)(a1 + 496) - v23;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL) = DesktopView[2];
  }
  else
  {
    *(_QWORD *)(a1 + 504) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 32LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL) = 0LL;
    v24 = (*(_DWORD *)(W32GetUserSessionState(v21, v20) + 69808) & 1) - 1;
    *(_DWORD *)(a1 + 784) = v24;
    v25 = *(_QWORD *)(a1 + 464);
    if ( v25 )
    {
      *(_DWORD *)(v25 + 552) = v24;
    }
  }
  v26 = *(_QWORD *)(a1 + 480);
  v27 = *(_QWORD *)(a1 + 512);
  if ( v26 == a1 + 1088 )
  {
    *(_QWORD *)(v27 + 96) = 0LL;
  }
  else
  {
    *(_QWORD *)(v27 + 96) = v26 - *(_QWORD *)(a1 + 504);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v28, v23);
  return 0LL;
}

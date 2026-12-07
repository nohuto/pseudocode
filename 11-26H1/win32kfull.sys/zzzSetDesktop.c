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

__int64 __fastcall zzzSetDesktop(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  void **v8; // r15
  PVOID *v9; // r13
  _QWORD *v10; // r12
  _OWORD *v11; // r14
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _OWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // r8
  __int64 v24; // r9
  _OWORD *v25; // rcx
  _QWORD *DesktopView; // rax
  __int64 v27; // rdx
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD v32[4]; // [rsp+60h] [rbp-48h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C8h] [rbp+20h] BYREF

  if ( a2
    && (*(_DWORD *)(a2 + 48) & 6) != 0
    && a2 != *(_QWORD *)(a1 + 488)
    && a1 != *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 69840) )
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
  v8 = (void **)(a1 + 488);
  if ( a2 && (void *)a2 == *v8 )
  {
    return 0LL;
  }
  v9 = (PVOID *)*v8;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v32, *v8);
  v10 = (_QWORD *)(a1 + 480);
  v11 = *(_OWORD **)(a1 + 480);
  if ( *v8 )
  {
    v12 = *(_QWORD **)(a1 + 768);
    v13 = *(_QWORD **)(a1 + 776);
    if ( v12[1] != a1 + 768 || *v13 != a1 + 768 )
    {
LABEL_21:
      __fastfail(3u);
    }
    *v13 = v12;
    v12[1] = v13;
    if ( v13 != v12 )
    {
      v10 = (_QWORD *)(a1 + 480);
    }
  }
  LockObjectAssignment(a1 + 488, a2);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(a2 + 8);
    v18 = (_QWORD *)(a1 + 768);
    v19 = (_QWORD *)(a2 + 176);
    v20 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(v20 + 8) != a2 + 176 )
    {
      goto LABEL_21;
    }
    *v18 = v20;
    *(_QWORD *)(a1 + 776) = v19;
    *(_QWORD *)(v20 + 8) = v18;
    *v19 = v18;
    v21 = DesktopAllocInternal(a2, 0x30u, v16, 0);
    *v10 = v21;
    v25 = (_OWORD *)(a1 + 1088);
    if ( !v21 )
    {
      *v10 = v25;
      v21 = (_OWORD *)(a1 + 1088);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 64048);
    v21 = (_OWORD *)(a1 + 1088);
    *v10 = a1 + 1088;
    v25 = (_OWORD *)(a1 + 1088);
  }
  if ( v11 )
  {
    if ( v11 != v21 )
    {
      *v21 = *v11;
      v21[1] = v11[1];
      v21[2] = v11[2];
    }
    if ( v11 != v25 )
    {
      RtlFreeHeap(v9[17], 0, v11);
    }
  }
  else
  {
    *v21 = 0LL;
    v21[1] = 0LL;
    v21[2] = 0LL;
  }
  if ( a2 && (DesktopView = GetDesktopView(*(_QWORD *)(a1 + 456), a2), (v23 = DesktopView) != 0LL) )
  {
    v27 = *(_QWORD *)(a2 + 16) - DesktopView[2];
    *(_QWORD *)(a1 + 504) = v27;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 32LL) = **(_QWORD **)(a1 + 496) - v27;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL) = DesktopView[2];
  }
  else
  {
    *(_QWORD *)(a1 + 504) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 32LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL) = 0LL;
    v28 = (*(_DWORD *)(W32GetUserSessionState(v25, v22, v23, v24) + 69808) & 1) - 1;
    *(_DWORD *)(a1 + 784) = v28;
    v29 = *(_QWORD *)(a1 + 464);
    if ( v29 )
    {
      *(_DWORD *)(v29 + 552) = v28;
    }
  }
  v30 = *(_QWORD *)(a1 + 480);
  v31 = *(_QWORD *)(a1 + 512);
  if ( v30 == a1 + 1088 )
  {
    *(_QWORD *)(v31 + 96) = 0LL;
  }
  else
  {
    *(_QWORD *)(v31 + 96) = v30 - *(_QWORD *)(a1 + 504);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v32, v27);
  return 0LL;
}

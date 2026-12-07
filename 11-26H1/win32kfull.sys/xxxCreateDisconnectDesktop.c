/*
 * XREFs of ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?SetDisconnectDesktopSecurity@@YAJPEAUHDESK__@@@Z
 *     _CloseDesktop
 *     xxxCreateDesktopEx
 */

__int64 __fastcall xxxCreateDisconnectDesktop(HWINSTA a1, struct tagWINDOWSTATION *a2)
{
  __int64 EmptyRgnPublic; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rbx
  NTSTATUS v13; // eax
  int v14; // edx
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // rcx
  __int64 UserGdiSessionState; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  HANDLE *v22; // rdi
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  NTSTATUS v29; // ebx
  __int64 v30; // r8
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v37[2]; // [rsp+50h] [rbp-30h] BYREF
  HWINSTA v38; // [rsp+58h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v40; // [rsp+68h] [rbp-18h]
  int v41; // [rsp+6Ch] [rbp-14h]
  __int128 v42; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v37[1] = 0;
  DestinationString = 0LL;
  v41 = 0;
  Handle = 0LL;
  EmptyRgnPublic = CreateEmptyRgnPublic();
  if ( !EmptyRgnPublic )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Disconnect");
  p_DestinationString = &DestinationString;
  v37[0] = 48;
  v38 = a1;
  v40 = 192;
  v42 = 0LL;
  if ( (int)xxxCreateDesktopEx((__int64)v37, 0, 0x2000000, 0, &Handle, 1) < 0 )
  {
    GreDeleteObject(EmptyRgnPublic);
    return 0LL;
  }
  if ( (int)SetDisconnectDesktopSecurity((HDESK)Handle) < 0
    || (UserSessionState = W32GetUserSessionState(v6, v5, v7),
        Object = 0LL,
        v13 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL),
        v16 = (int)Object,
        *(_QWORD *)(UserSessionState + 64112) = Object,
        v13 < 0) )
  {
    GreDeleteObject(EmptyRgnPublic);
    CloseDesktop((__int64)Handle, 1);
    *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 64112) = 0LL;
    return 0LL;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v14, v15) + 64112) + 8LL) + 24LL);
  *(_QWORD *)(*(_QWORD *)(v17 + 40) + 168LL) = EmptyRgnPublic;
  UserGdiSessionState = W32GetUserGdiSessionState(v17);
  KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
  v22 = (HANDLE *)(W32GetUserSessionState(v20, v19, v21) + 70256);
  v26 = W32GetUserSessionState(v24, v23, v25);
  v29 = ObOpenObjectByPointer(*(PVOID *)(v26 + 64112), 0x200u, 0LL, 0x1F0003u, 0LL, 0, v22);
  if ( v29 >= 0 )
  {
    v34 = W32GetUserSessionState(v28, v27, v30);
    v29 = ObOpenObjectByPointer(a2, 0, 0LL, 0x1F0003u, 0LL, 0, (PHANDLE)(v34 + 70264));
  }
  KeDetachProcess();
  if ( v29 < 0 )
  {
    v35 = W32GetUserSessionState(v32, v31, v33);
    tagWND::ClearClipRgnOrMaxClip(*(tagWND **)(*(_QWORD *)(*(_QWORD *)(v35 + 64112) + 8LL) + 24LL));
    if ( *v22 )
    {
      ObCloseHandle(*v22, 0);
      *v22 = 0LL;
    }
    CloseDesktop((__int64)Handle, 1);
    return 0LL;
  }
  return 1LL;
}

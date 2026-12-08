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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  PVOID v13; // rcx
  __int64 v14; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  HANDLE *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  NTSTATUS v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v30[2]; // [rsp+50h] [rbp-30h] BYREF
  HWINSTA v31; // [rsp+58h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v33; // [rsp+68h] [rbp-18h]
  int v34; // [rsp+6Ch] [rbp-14h]
  __int128 v35; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v30[1] = 0;
  DestinationString = 0LL;
  v34 = 0;
  Handle = 0LL;
  EmptyRgnPublic = CreateEmptyRgnPublic();
  if ( !EmptyRgnPublic )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Disconnect");
  p_DestinationString = &DestinationString;
  v30[0] = 48;
  v31 = a1;
  v33 = 192;
  v35 = 0LL;
  if ( (int)xxxCreateDesktopEx((__int64)v30, 0, 0x2000000, 0, &Handle, 1) < 0 )
  {
    GreDeleteObject(EmptyRgnPublic);
    return 0LL;
  }
  if ( (int)SetDisconnectDesktopSecurity((HDESK)Handle) < 0
    || (UserSessionState = W32GetUserSessionState(v6, v5),
        Object = 0LL,
        v11 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL),
        v13 = Object,
        *(_QWORD *)(UserSessionState + 64112) = Object,
        v11 < 0) )
  {
    GreDeleteObject(EmptyRgnPublic);
    CloseDesktop((__int64)Handle, 1);
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 64112) = 0LL;
    return 0LL;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 64112) + 8LL) + 24LL);
  *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL) = EmptyRgnPublic;
  UserGdiSessionState = W32GetUserGdiSessionState(v14);
  KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
  v18 = (HANDLE *)(W32GetUserSessionState(v17, v16) + 70256);
  v21 = W32GetUserSessionState(v20, v19);
  v24 = ObOpenObjectByPointer(*(PVOID *)(v21 + 64112), 0x200u, 0LL, 0x1F0003u, 0LL, 0, v18);
  if ( v24 >= 0 )
  {
    v27 = W32GetUserSessionState(v23, v22);
    v24 = ObOpenObjectByPointer(a2, 0, 0LL, 0x1F0003u, 0LL, 0, (PHANDLE)(v27 + 70264));
  }
  KeDetachProcess();
  if ( v24 < 0 )
  {
    v28 = W32GetUserSessionState(v26, v25);
    tagWND::ClearClipRgnOrMaxClip(*(tagWND **)(*(_QWORD *)(*(_QWORD *)(v28 + 64112) + 8LL) + 24LL));
    if ( *v18 )
    {
      ObCloseHandle(*v18, 0);
      *v18 = 0LL;
    }
    CloseDesktop((__int64)Handle, 1);
    return 0LL;
  }
  return 1LL;
}

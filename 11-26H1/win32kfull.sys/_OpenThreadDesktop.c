/*
 * XREFs of _OpenThreadDesktop
 * Callers:
 *     NtUserOpenThreadDesktop
 * Callees:
 *     CloseProtectedHandle
 *     GetConsoleDesktop
 *     OpenDesktopCompletion
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall OpenThreadDesktop(__int64 a1, char a2, int a3, int a4, HANDLE *Object)
{
  int v8; // ebx
  __int64 v9; // rax
  HANDLE *v10; // r14
  ACCESS_MASK v11; // esi
  __int64 v12; // r10
  __int64 result; // rax
  PRKPROCESS *v14; // rcx
  HANDLE v15; // rax
  NTSTATUS v16; // eax
  HANDLE *v17; // rdi
  NTSTATUS v18; // ebx
  int v19; // ebx
  NTSTATUS v20; // ecx
  NTSTATUS v21; // eax
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+48h] [rbp-8h] BYREF

  v8 = a1;
  v9 = PtiFromThreadId(a1);
  v10 = Object;
  v11 = a4 | 0x81;
  HandleInformation = 0LL;
  v12 = v9;
  Handle = 0LL;
  *Object = 0LL;
  if ( v9 )
  {
    v15 = *(HANDLE *)(v9 + 624);
    Handle = v15;
    v14 = *(PRKPROCESS **)(v12 + 456);
  }
  else
  {
    result = GetConsoleDesktop(v8, &Handle, 0LL, (unsigned __int64 *)&HandleInformation);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = (PRKPROCESS *)HandleInformation;
    v15 = Handle;
  }
  if ( !v15 )
  {
    return 0;
  }
  HandleInformation = 0LL;
  KeAttachProcess(*v14);
  Object = 0LL;
  v16 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, (PVOID *)&Object, &HandleInformation);
  v17 = Object;
  v18 = v16;
  KeDetachProcess();
  if ( v18 >= 0 )
  {
    v19 = *(_DWORD *)v17;
    if ( v19 == (unsigned int)W32GetCurrentWin32kSessionId() && ((_DWORD)v17[6] & 0xE) == 0 )
    {
      v21 = ObOpenObjectByPointer(v17, a3 != 0 ? 66 : 64, 0LL, v11, (POBJECT_TYPE)ExDesktopObjectType, 1, &Handle);
      v18 = v21;
      if ( v21 >= 0 )
      {
        v18 = OpenDesktopCompletion((__int64)v17, (__int64)Handle, a2);
        if ( v18 >= 0 )
        {
          if ( (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
          {
            v18 = 0;
            *v10 = Handle;
          }
          else
          {
            CloseProtectedHandle(Handle, 1);
            v18 = STATUS_NO_MEMORY;
          }
        }
        else
        {
          CloseProtectedHandle(Handle, 1);
          Handle = 0LL;
        }
        goto LABEL_19;
      }
      v20 = v21;
    }
    else
    {
      v20 = STATUS_INVALID_HANDLE;
      v18 = STATUS_INVALID_HANDLE;
    }
    SetLastNtError(v20);
LABEL_19:
    ObfDereferenceObject(v17);
    return (unsigned int)v18;
  }
  SetLastNtError(v18);
  return (unsigned int)v18;
}

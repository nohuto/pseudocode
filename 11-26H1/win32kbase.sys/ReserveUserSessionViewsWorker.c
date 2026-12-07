/*
 * XREFs of ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 * Callers:
 *     ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 * Callees:
 *     SetLastNtError
 *     Win32CreateSection
 */

__int64 __fastcall ReserveUserSessionViewsWorker(void **a1, void **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebp
  __int64 v9; // rdx
  NTSTATUS Section; // eax
  unsigned __int32 v11; // ebx
  void *v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR ViewSize; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 64056);
  v7 = *(unsigned int *)(W32GetUserSessionState(v6, v5) + 64060);
  v8 = (v4 + 2 * ((_DWORD)v7 + 4 * ((_DWORD)v7 + 36))) << 10;
  v15 = v8;
  Section = Win32CreateSection((__int64 *)a1, v9, v7, (__int64)&v15);
  v11 = Section;
  if ( Section >= 0 )
  {
    *a2 = 0LL;
    v12 = *a1;
    ViewSize = v8;
    v13 = MmMapViewInSessionSpace(v12, a2, &ViewSize);
    v11 = v13;
    if ( v13 < 0 )
    {
      SetLastNtError(v13);
      ObfDereferenceObject(*a1);
    }
  }
  else
  {
    SetLastNtError(Section);
  }
  return v11;
}

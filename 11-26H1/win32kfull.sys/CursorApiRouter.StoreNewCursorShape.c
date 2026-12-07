/*
 * XREFs of ?StoreNewCursorShape@CursorApiRouter@@AEAAKPEAU_MIT_CURSOR_MANAGEMENT_SHAPEHEADER@@K@Z
 * Callers:
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CursorApiRouter::StoreNewCursorShape(
        CursorApiRouter *this,
        struct _MIT_CURSOR_MANAGEMENT_SHAPEHEADER *a2,
        int a3)
{
  struct W32_PUSH_LOCK *v3; // rbx
  void *v7; // rcx
  unsigned int v8; // edi

  v3 = (CursorApiRouter *)((char *)this + 56);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  ++*((_DWORD *)this + 19);
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 18) = a3;
  v8 = *((_DWORD *)this + 19);
  W32ReleasePushLockExclusiveEx(v3, 0);
  return v8;
}

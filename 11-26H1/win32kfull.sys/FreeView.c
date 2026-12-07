/*
 * XREFs of ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     FreeDesktop
 *     UnmapDesktop
 * Callees:
 *     __security_check_cookie
 *     GetDesktopView
 */

void __fastcall FreeView(PRKPROCESS PROCESS, struct tagDESKTOP *a2)
{
  __int64 ProcessWin32Process; // rax
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // ebp
  _QWORD *DesktopView; // rbx
  _QWORD **v9; // rdi
  _QWORD *i; // rdx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  if ( PROCESS )
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)PROCESS);
    v5 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
    if ( v5 )
    {
      v6 = *(_DWORD *)a2;
      memset(&ApcState, 0, sizeof(ApcState));
      if ( (unsigned int)PsGetProcessSessionIdEx((__int64)PROCESS) == v6 )
      {
        v7 = 0;
      }
      else
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v7 = 1;
      }
      DesktopView = GetDesktopView(v5, (__int64)a2);
      if ( DesktopView )
      {
        PsGetProcessSessionIdEx((__int64)PROCESS);
        MmUnmapViewOfSection((__int64)PROCESS, DesktopView[2]);
        v9 = (_QWORD **)(v5 + 704);
        for ( i = *v9; i; i = (_QWORD *)*i )
        {
          if ( i == DesktopView )
          {
            break;
          }
          v9 = (_QWORD **)i;
        }
        *v9 = (_QWORD *)*DesktopView;
        Win32FreePool(DesktopView);
      }
      if ( v7 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
}

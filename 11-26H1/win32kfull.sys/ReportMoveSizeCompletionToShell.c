/*
 * XREFs of ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 */

void __fastcall ReportMoveSizeCompletionToShell(const struct MOVESIZEDATA *a1)
{
  int v1; // eax
  char v3; // bp
  unsigned __int8 v4; // si
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // rdx

  v1 = *((_DWORD *)a1 + 50);
  if ( (v1 & 0x800000) == 0 )
  {
    v3 = 1;
LABEL_3:
    v4 = 0;
    goto LABEL_4;
  }
  v3 = 0;
  if ( (v1 & 0x8000) != 0 )
  {
    goto LABEL_3;
  }
  v4 = 1;
LABEL_4:
  v6 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 5480LL);
  if ( v6 )
  {
    if ( IsShellParticipatesInSizing(*((const struct tagWND **)a1 + 2), v5) )
    {
      if ( (*((_DWORD *)a1 + 95) & 2) != 0 )
      {
        NotifyShell::WindowSizingCompleted(*((__int64 **)a1 + 2), *((_DWORD *)a1 + 94), v4);
      }
    }
    else if ( !v3 && !v4 )
    {
      if ( IsArranged(*((const struct tagWND **)a1 + 2)) )
      {
        NotifyShell::ArrangementCompleted(*((const struct tagWND **)a1 + 2), *((unsigned int *)a1 + 94), 1LL);
        LastWokenThread::Set(*(_QWORD *)(v6 + 16), 1LL, 0LL);
      }
      else if ( (*((_DWORD *)a1 + 50) & 0x20000000) != 0 )
      {
        NotifyShell::ArrangementCompleted(*((const struct tagWND **)a1 + 2), *((unsigned int *)a1 + 94), 2LL);
      }
    }
    v7 = 3LL;
    if ( *((_DWORD *)a1 + 44) != 9 )
    {
      v7 = 1LL;
    }
    NotifyShell::DragSizeInfo(*((const struct tagWND **)a1 + 2), v7, 0LL);
  }
}

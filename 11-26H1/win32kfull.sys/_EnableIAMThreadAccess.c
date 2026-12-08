/*
 * XREFs of _EnableIAMThreadAccess
 * Callers:
 *     NtUserEnableIAMAccess
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

__int64 __fastcall EnableIAMThreadAccess(const struct tagTHREADINFO *a1, __int64 a2)
{
  unsigned int v2; // edi
  _QWORD *IAMThread; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  struct tagIAM_THREAD *v9; // rax
  __int64 v10; // rdx
  struct tagIAM_THREAD **v11; // rcx

  v2 = 0;
  if ( (_DWORD)a2 )
  {
    IAMThread = FindIAMThread(a1, a2);
    if ( IAMThread )
    {
LABEL_13:
      IAMThread[3] = *((_QWORD *)a1 + 61);
      return 1;
    }
    IAMThread = (_QWORD *)Win32AllocPoolZInit(32LL, 1869443925LL);
    if ( IAMThread )
    {
      v7 = W32GetUserSessionState(v6, v5) + 72448;
      v8 = *(_QWORD *)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        goto LABEL_5;
      }
      *IAMThread = v8;
      IAMThread[1] = v7;
      *(_QWORD *)(v8 + 8) = IAMThread;
      *(_QWORD *)v7 = IAMThread;
      IAMThread[2] = a1;
      goto LABEL_13;
    }
  }
  else
  {
    v9 = FindIAMThread(a1, a2);
    if ( v9 )
    {
      v10 = *(_QWORD *)v9;
      if ( *(struct tagIAM_THREAD **)(*(_QWORD *)v9 + 8LL) != v9
        || (v11 = (struct tagIAM_THREAD **)*((_QWORD *)v9 + 1), *v11 != v9) )
      {
LABEL_5:
        __fastfail(3u);
      }
      *v11 = (struct tagIAM_THREAD *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      Win32FreePool(v9);
      return 1;
    }
  }
  return v2;
}

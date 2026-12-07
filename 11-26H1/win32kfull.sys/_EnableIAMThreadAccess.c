/*
 * XREFs of _EnableIAMThreadAccess
 * Callers:
 *     NtUserEnableIAMAccess
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

__int64 __fastcall EnableIAMThreadAccess(const struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  _QWORD *IAMThread; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  struct tagIAM_THREAD *v12; // rax
  __int64 v13; // rdx
  struct tagIAM_THREAD **v14; // rcx

  v4 = 0;
  if ( (_DWORD)a2 )
  {
    IAMThread = FindIAMThread(a1, a2, a3, a4);
    if ( IAMThread )
    {
LABEL_13:
      IAMThread[3] = *((_QWORD *)a1 + 61);
      return 1;
    }
    IAMThread = (_QWORD *)Win32AllocPoolZInit(32LL, 1869443925LL);
    if ( IAMThread )
    {
      v10 = W32GetUserSessionState(v8, v7, v9) + 72448;
      v11 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
      {
        goto LABEL_5;
      }
      *IAMThread = v11;
      IAMThread[1] = v10;
      *(_QWORD *)(v11 + 8) = IAMThread;
      *(_QWORD *)v10 = IAMThread;
      IAMThread[2] = a1;
      goto LABEL_13;
    }
  }
  else
  {
    v12 = FindIAMThread(a1, a2, a3, a4);
    if ( v12 )
    {
      v13 = *(_QWORD *)v12;
      if ( *(struct tagIAM_THREAD **)(*(_QWORD *)v12 + 8LL) != v12
        || (v14 = (struct tagIAM_THREAD **)*((_QWORD *)v12 + 1), *v14 != v12) )
      {
LABEL_5:
        __fastfail(3u);
      }
      *v14 = (struct tagIAM_THREAD *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      Win32FreePool(v12);
      return 1;
    }
  }
  return v4;
}

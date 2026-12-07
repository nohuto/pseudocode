/*
 * XREFs of ?CleanupPvtData@@YAXPEAVPFF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall CleanupPvtData(struct PFF *a1)
{
  __int64 SessionState; // rax
  unsigned int CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 i; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  SessionState = W32GetSessionState(a1);
  SEMOBJ<17>::SEMOBJ<17>(&v6, *(_QWORD *)(SessionState + 96) + 4864LL);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v4 = *((_QWORD *)a1 + 19);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 8) & 4) != 0 && *(_DWORD *)(v4 + 12) == CurrentThreadId )
    {
      i = *((_QWORD *)a1 + 19);
      *((_QWORD *)a1 + 19) = *(_QWORD *)(v4 + 16);
LABEL_12:
      Win32FreePool((void *)i);
    }
    else
    {
      for ( i = *(_QWORD *)(v4 + 16); i; i = *(_QWORD *)(i + 16) )
      {
        if ( (*(_DWORD *)(i + 8) & 4) != 0 && *(_DWORD *)(i + 12) == CurrentThreadId )
        {
          *(_QWORD *)(v4 + 16) = *(_QWORD *)(i + 16);
          goto LABEL_12;
        }
        v4 = i;
      }
    }
  }
  SEMOBJ<17>::vUnlock(&v6, v4);
}

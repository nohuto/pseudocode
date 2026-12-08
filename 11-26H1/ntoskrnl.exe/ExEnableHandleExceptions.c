/*
 * XREFs of ExEnableHandleExceptions
 * Callers:
 *     NtSetInformationProcess
 *     PspApplyMitigationOptions
 * Callees:
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 */

bool __fastcall ExEnableHandleExceptions(__int64 a1, bool a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // eax
  bool v11; // zf

  CurrentThread = KeGetCurrentThread();
  ExpLockHandleTableExclusive(a1, CurrentThread, a3, a4);
  v7 = *(_QWORD *)(a1 + 96);
  if ( !v7 )
  {
    v8 = *(unsigned __int8 *)(a1 + 44);
    if ( (v8 & 2) != 0 )
    {
      a2 = a2;
      goto LABEL_5;
    }
    *(_BYTE *)(a1 + 44) = v8 & 0xFD | (a2 ? 2 : 0);
    goto LABEL_4;
  }
  v10 = *(_DWORD *)(v7 + 8);
  if ( (v10 & 8) != 0 )
  {
    if ( !a2 )
    {
      goto LABEL_5;
    }
LABEL_4:
    a2 = 1;
    goto LABEL_5;
  }
  v11 = !a2;
  a2 = 1;
  if ( !v11 )
  {
    *(_DWORD *)(v7 + 8) = v10 | 8;
  }
LABEL_5:
  ExpUnlockHandleTableExclusive(a1, (__int64)CurrentThread);
  return a2;
}

/*
 * XREFs of ViMiscValidateKeWaitUsage
 * Callers:
 *     VfMiscKeWaitForMultipleObjects_Entry
 *     VfMiscKeWaitForSingleObject_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     RtlpGetStackLimits
 *     ViMiscValidateSynchronizationObject
 */

char __fastcall ViMiscValidateKeWaitUsage(unsigned int a1, ULONG_PTR *a2, char a3, _QWORD *a4, unsigned __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  char *v6; // rbp
  unsigned __int64 v7; // r14
  int v12; // eax
  __int64 v13; // rdx
  int v14; // esi
  __int64 i; // rbx
  char *v16; // rdi
  char *v18; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19[10]; // [rsp+48h] [rbp-50h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v19[0] = 0LL;
  if ( (CurrentThread->MiscFlags & 4) != 0 )
  {
    LOBYTE(v12) = CurrentThread->WaitIrql;
  }
  else
  {
    LOBYTE(v12) = KeGetCurrentIrql();
  }
  if ( (unsigned __int8)v12 <= 2u )
  {
    if ( (_BYTE)v12 != 2 )
    {
      goto LABEL_12;
    }
    if ( a4 )
    {
      if ( !*a4 )
      {
        goto LABEL_12;
      }
      v13 = 290LL;
    }
    else
    {
      v13 = 289LL;
    }
  }
  else
  {
    v13 = 288LL;
  }
  LOBYTE(v12) = CarReportRuleViolationFromNt(196, v13, (unsigned __int8)v12, *a2, (__int64)a4, 0xBu, a5);
LABEL_12:
  if ( a3 == 1 && (!a4 || *a4) && (v12 = *(&CurrentThread->MiscFlags + 1), (v12 & 0x40) != 0) )
  {
    LOBYTE(v12) = RtlpGetStackLimits(&v18, v19);
    v6 = v18;
    v7 = v19[0];
    v14 = (unsigned __int8)v12;
  }
  else
  {
    v14 = 0;
  }
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v16 = (char *)a2[i];
    LOBYTE(v12) = ViMiscValidateSynchronizationObject(v16, 1uLL, a5);
    if ( v14 && v16 >= v6 && (unsigned __int64)v16 < v7 )
    {
      LOBYTE(v12) = CarReportRuleViolationFromNt(196, 291LL, (ULONG_PTR)v16, 0LL, 0LL, 0xBu, a5);
    }
  }
  return v12;
}

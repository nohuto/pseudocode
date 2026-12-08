/*
 * XREFs of PiDqQueryEvaluateFilter
 * Callers:
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FilterEvalImpliedAnd
 *     FilterEvalStrict
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     ZwClose
 */

__int64 __fastcall PiDqQueryEvaluateFilter(struct _SECURITY_SUBJECT_CONTEXT *a1, __int64 a2, bool *a3)
{
  unsigned int *ProcessAuditId; // rax
  char *v5; // rdi
  __int64 v8; // rdx
  _QWORD *Pool2; // r14
  _DWORD *v10; // r9
  unsigned int v11; // r8d
  _DWORD *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  void *v16; // rcx
  void *v17; // rcx
  HANDLE Handle[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h]
  __int128 v21; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+90h] [rbp+30h] BYREF
  PVOID P; // [rsp+A0h] [rbp+40h] BYREF

  ProcessAuditId = (unsigned int *)a1->ProcessAuditId;
  v22 = 0;
  *(_OWORD *)Handle = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  *a3 = 0;
  v21 = 0LL;
  v8 = ProcessAuditId[20];
  P = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48 * v8, 'XpnP');
  if ( Pool2 )
  {
    LODWORD(Handle[1]) = *((_DWORD *)a1->ProcessAuditId + 20);
    *(_QWORD *)&v20 = Pool2;
    *(_QWORD *)&v21 = a2;
    *((_QWORD *)&v21 + 1) = a1;
    PiPnpRtlBeginOperation((__int64 **)&P);
    v10 = a1->ProcessAuditId;
    v11 = v10[20];
    if ( v11 )
    {
      v12 = (_DWORD *)*((_QWORD *)v10 + 11);
      if ( (*v12 & 0xFF00000) != 0 )
      {
        v13 = FilterEvalStrict((int)PiDqPropertyCallback, (__int64)Handle, v11, v12, &v22);
      }
      else
      {
        v13 = FilterEvalImpliedAnd((__int64)PiDqPropertyCallback, (__int64)Handle, v11, (__int64)v12, &v22);
      }
      v14 = v13;
      if ( v13 >= 0 )
      {
        *a3 = v22 != 0;
      }
    }
    else
    {
      v14 = -1073741811;
    }
    v15 = DWORD2(v20);
    if ( DWORD2(v20) )
    {
      do
      {
        v16 = (void *)Pool2[6 * (_QWORD)v5 + 3];
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 'XpnP');
        }
        v17 = (void *)Pool2[6 * (_QWORD)v5 + 5];
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 'XpnP');
        }
        v5 = (char *)(unsigned int)((_DWORD)v5 + 1);
      }
      while ( (unsigned int)v5 < v15 );
    }
    ExFreePoolWithTag(Pool2, 'XpnP');
    v5 = (char *)P;
  }
  else
  {
    v14 = -1073741670;
  }
  if ( (unsigned __int64)Handle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ZwClose(Handle[0]);
  }
  if ( v5 )
  {
    PiPnpRtlEndOperation(v5);
  }
  return v14;
}

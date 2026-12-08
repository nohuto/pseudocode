/*
 * XREFs of MiInsertChildVads
 * Callers:
 *     MiAllocateChildVads
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCommitPageTableRangesForVad
 *     MiDeletePartialCloneVads
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiReadVadFlags
 *     MiReferenceExtendInfo
 *     MiUpControlAreaRefs
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiInsertChildVads(_KPROCESS *a1, _QWORD **a2)
{
  int inserted; // edi
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  _QWORD **v10; // rbp
  _QWORD **v11; // r14
  _QWORD *v12; // rcx
  _OWORD v14[3]; // [rsp+20h] [rbp-68h] BYREF

  inserted = 0;
  memset(v14, 0, sizeof(v14));
  KiStackAttachProcess(a1, 0, (__int64)v14);
  while ( a2 )
  {
    v6 = MiReadVadFlags((__int64)a2) & 0x80000;
    if ( !v6 )
    {
      inserted = MiUpControlAreaRefs(v5, 1);
      if ( inserted < 0 )
      {
        goto LABEL_16;
      }
    }
    inserted = MiCommitPageTableRangesForVad((__int64)a2);
    if ( inserted < 0 || (inserted = MiInsertVadCharges((__int64)a2, (ULONG_PTR)a1), inserted < 0) )
    {
      if ( !v6 )
      {
        MiUpControlAreaRefs((__int64)a2, 0);
      }
LABEL_16:
      MiDeletePartialCloneVads(a2);
      break;
    }
    v10 = a2;
    v11 = a2;
    a2 = (_QWORD **)*a2;
    if ( !v6 )
    {
      v12 = v11[17];
      if ( v12 )
      {
        ObfReferenceObjectWithTag(v12, 'cSmM');
      }
      if ( (__int64)v10[16] < 0 )
      {
        MiReferenceExtendInfo((__int64)v10, v7, v8, v9);
      }
    }
    v11[2] = (_QWORD *)-2LL;
    MiInsertVad((ULONG_PTR)v10, (__int64)a1, 0);
  }
  KiUnstackDetachProcess((__int64)v14, 0);
  return (unsigned int)inserted;
}

/*
 * XREFs of MiDeleteInsertedCloneVads
 * Callers:
 *     MiReturnCloneResources
 * Callees:
 *     MiDeleteCloneTree
 *     MiDeleteVad
 *     MiLockVad
 *     MiReferenceVad
 */

PSLIST_ENTRY __fastcall MiDeleteInsertedCloneVads(ULONG_PTR a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // rsi
  _QWORD *v7; // rax

  CurrentThread = KeGetCurrentThread();
  *(_BYTE *)(*(_QWORD *)(a1 + 1040) + 1189LL) |= 1u;
  v3 = *(_QWORD **)(a1 + 1368);
  v4 = 0LL;
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
  }
  while ( v4 )
  {
    v5 = (_QWORD *)v4[1];
    v6 = (ULONG_PTR)v4;
    if ( v5 )
    {
      v4 = (_QWORD *)v4[1];
      if ( *v5 )
      {
        do
        {
          v4 = (_QWORD *)*v4;
        }
        while ( *v4 );
      }
    }
    else
    {
      do
      {
        v7 = v4;
        v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v4 && (_QWORD *)*v4 != v7 );
    }
    MiLockVad((__int64)CurrentThread, v6);
    MiReferenceVad(v6);
    MiDeleteVad(v6, 0LL, 0x40000000);
  }
  return MiDeleteCloneTree(a1);
}

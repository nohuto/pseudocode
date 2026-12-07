/*
 * XREFs of PopWriteHiberImage
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAddPagesToCompressedPageSet
 *     PopCountDataAsProduced
 *     PopGetNextTable
 *     PopHiberCheckForDebugBreak
 *     PopRequestWrite
 */

char __fastcall PopWriteHiberImage(ULONG_PTR BugCheckParameter3, char a2)
{
  void *v4; // r13
  int v5; // esi
  __int64 v6; // rbp
  char *v7; // rdi
  char v8; // r15
  __int64 NextTable; // rax
  ULONG v11[4]; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-168h] BYREF
  char *v13; // [rsp+68h] [rbp-150h]
  char v14[128]; // [rsp+100h] [rbp-B8h] BYREF

  memset_0(v12, 0, 0xB0uLL);
  v4 = qword_140F113C8;
  v5 = 0;
  v6 = *(_QWORD *)(BugCheckParameter3 + 296);
  v7 = 0LL;
  v11[0] = 0;
  do
  {
    PopHiberCheckForDebugBreak();
    v8 = PopRequestWrite(BugCheckParameter3, (__int64)v4, 1);
    if ( !v7 )
    {
      NextTable = PopGetNextTable(
                    BugCheckParameter3,
                    (unsigned __int64)v11,
                    (__int64)v14,
                    (__int64)v12,
                    a2,
                    *(_QWORD *)(v6 + 8));
      v5 = NextTable;
      if ( !NextTable )
      {
        continue;
      }
      *(_QWORD *)(v6 + 56) += NextTable;
      v7 = PopAddPagesToCompressedPageSet(
             (_BYTE *)BugCheckParameter3,
             v6,
             v11,
             v13,
             a2,
             NextTable,
             (__int64)PopCompressCallback);
    }
    LOBYTE(NextTable) = PopCountDataAsProduced(v6, v7, (char *)v11, v14, v5, 1);
    if ( (_BYTE)NextTable )
    {
      v7 = 0LL;
    }
  }
  while ( !v8 );
  return NextTable;
}

/*
 * XREFs of MiGetSecurePageState
 * Callers:
 *     MiClearDriverTablePtes
 *     MiFreePagesFromMdl
 *     MiFreeSecureKernelPage
 *     MiGetPagePrivilege
 *     MiIsPageSecured
 *     MmMapDriverTablePage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetSecurePageState(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( qword_140E2DB00 )
  {
    if ( (v1 & 0x10) != 0 )
    {
      v2 = v1 & 0xFFFFFFFFFFFFFFEFuLL;
    }
    else
    {
      v2 = v1 & qword_140E2DB08;
    }
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 16);
  }
  return HIDWORD(v2);
}

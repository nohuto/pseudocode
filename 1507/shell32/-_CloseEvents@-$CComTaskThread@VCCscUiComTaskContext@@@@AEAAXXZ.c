/*
 * XREFs of ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180209A3C
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18020A6B4 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CComTaskThread<CCscUiComTaskContext>::_CloseEvents(_QWORD *a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[9];
  if ( v2 )
  {
    result = CloseHandle(v2);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    result = CloseHandle(v4);
    a1[10] = 0LL;
  }
  v5 = (void *)a1[8];
  if ( v5 )
  {
    result = CloseHandle(v5);
    a1[8] = 0LL;
  }
  return result;
}

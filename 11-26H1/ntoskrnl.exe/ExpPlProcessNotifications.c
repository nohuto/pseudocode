/*
 * XREFs of ExpPlProcessNotifications
 * Callers:
 *     <none>
 * Callees:
 *     RtlpInterlockedFlushSList
 *     ZwUpdateWnfStateData
 */

int ExpPlProcessNotifications()
{
  PSLIST_ENTRY v0; // rax
  _QWORD *p_Next; // rbx
  _QWORD *v2; // rcx
  const _WNF_STATE_NAME *v3; // rdx
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  dword_140E28CB0 = 0;
  v0 = RtlpInterlockedFlushSList(&stru_140E28CA0);
  p_Next = &v0->Next;
  if ( v0 )
  {
    do
    {
      v2 = p_Next;
      v3 = (const _WNF_STATE_NAME *)p_Next;
      p_Next = (_QWORD *)*p_Next;
      *((_DWORD *)v2 + 4) = 0;
      Buffer = *((_DWORD *)v2 - 18);
      LODWORD(v0) = ZwUpdateWnfStateData(v3 - 2, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
    while ( p_Next );
  }
  return (int)v0;
}

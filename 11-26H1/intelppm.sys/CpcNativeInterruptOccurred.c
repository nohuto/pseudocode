/*
 * XREFs of CpcNativeInterruptOccurred
 * Callers:
 *     HwpInterruptService
 * Callees:
 *     <none>
 */

char __fastcall CpcNativeInterruptOccurred(__int64 a1, char a2, char a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rdx
  signed __int32 v5; // eax

  v3 = a2 != 0;
  if ( a3 )
  {
    v3 = (a2 != 0) + 2;
  }
  v4 = *(_QWORD *)(a1 + 248);
  _m_prefetchw((const void *)(v4 + 1328));
  v5 = _InterlockedOr((volatile signed __int32 *)(v4 + 1328), v3);
  if ( !v5 )
  {
    LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)(v4 + 1256), 0LL, 0LL);
  }
  return v5;
}

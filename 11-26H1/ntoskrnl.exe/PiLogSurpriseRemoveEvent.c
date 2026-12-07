/*
 * XREFs of PiLogSurpriseRemoveEvent
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer
 */

int __fastcall PiLogSurpriseRemoveEvent(__int64 a1, int a2, int **a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  int *v6; // rax
  const wchar_t *v7; // r9
  int v8; // edx

  v3 = *(_QWORD *)(a1 + 160);
  if ( v3 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *a3;
  v7 = *(const wchar_t **)(v5 + 48);
  v8 = **a3;
  if ( a2 == 3 )
  {
    if ( (byte_140EF466C & 8) != 0 )
    {
      LODWORD(v6) = McTemplateK0zq_EtwWriteTransfer(
                      a1,
                      (const EVENT_DESCRIPTOR *)KMPnPEvt_SurpriseRemove_Missing,
                      (const GUID *)(a1 + 88),
                      v7,
                      v8);
    }
  }
  else
  {
    if ( a2 != 5 )
    {
      __fastfail(5u);
    }
    if ( (byte_140EF466C & 4) != 0 )
    {
      LODWORD(v6) = McTemplateK0zq_EtwWriteTransfer(
                      a1,
                      (const EVENT_DESCRIPTOR *)KMPnPEvt_SurpriseRemove_Failed,
                      (const GUID *)(a1 + 88),
                      v7,
                      v8);
    }
  }
  return (int)v6;
}

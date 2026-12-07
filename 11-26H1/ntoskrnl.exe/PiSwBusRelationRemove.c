/*
 * XREFs of PiSwBusRelationRemove
 * Callers:
 *     PiSwCloseDevice
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 * Callees:
 *     ExFreePoolWithTag
 *     McTemplateK0zzz_EtwWriteTransfer
 *     PiSwDeviceDereference
 *     RtlDeleteElementGenericTableAvl
 */

void __fastcall PiSwBusRelationRemove(const wchar_t **P, __int64 a2, __int64 a3)
{
  wchar_t *v4; // rax
  const wchar_t *v5; // rcx
  wchar_t *v6; // rdx
  _QWORD *v7; // rdi
  wchar_t *v8; // rdx
  void *v9; // rsi

  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      (__int64)P,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RelationRemove,
      a3,
      P[1],
      P[2],
      *((const wchar_t **)P[14] + 1));
  }
  v4 = (wchar_t *)(P + 12);
  v5 = P[12];
  if ( *((const wchar_t ***)v5 + 1) != P + 12 || (v6 = (wchar_t *)P[13], *(wchar_t **)v6 != v4) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = v5;
  v7 = P + 14;
  *((_QWORD *)v5 + 1) = v6;
  P[13] = v4;
  *(_QWORD *)v4 = v4;
  v8 = (wchar_t *)P[14];
  if ( *((wchar_t **)v8 + 2) == v8 + 8 )
  {
    v9 = (void *)*((_QWORD *)v8 + 1);
    RtlDeleteElementGenericTableAvl(&PiSwBusRelationsTable, v8);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'WpnP');
      v7 = P + 14;
    }
  }
  *v7 = 0LL;
  PiSwDeviceDereference(P);
}

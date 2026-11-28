/*
 * XREFs of IppMulticastTraceInfo @ 0x1400204E0
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1400202BC (IppAddSourcesToMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1400203AC (IppRemoveSourcesFromMulticastGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140153308 (IppSetMulticastDiscoveryVersion.c)
 * Callees:
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer @ 0x14012AC60 (McTemplateK0qqqqbr3q_EtwWriteTransfer.c)
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, int *a3, char a4)
{
  int v5; // r9d
  int v6; // eax

  if ( a2 && *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global )
  {
    if ( (byte_14023682D & 0x10) != 0 )
    {
      if ( a3 )
        v6 = *a3;
      else
        LOBYTE(v6) = 0;
      McTemplateK0qqqqbr3q_EtwWriteTransfer(
        (unsigned int)&Ipv4Global,
        (_DWORD)a2,
        (_DWORD)a3,
        a1,
        a2[2],
        v6,
        0,
        0LL,
        a4);
    }
  }
  else if ( (byte_14023682D & 0x10) != 0 )
  {
    if ( a2 )
      v5 = a2[2];
    else
      LOBYTE(v5) = 0;
    McTemplateK0qqqqbr3q_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      (_DWORD)a2,
      (_DWORD)a3,
      a1,
      v5,
      0,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      a4);
  }
}

/*
 * XREFs of PciUnmapDmaRanges @ 0x14006D330
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciUpdatePagesAndRefCountList @ 0x140079A5C (PciUpdatePagesAndRefCountList.c)
 */

void __fastcall PciUnmapDmaRanges(ULONG_PTR BugCheckParameter1)
{
  unsigned int v2; // edi
  __int64 i; // rsi
  char v4; // dl
  ULONGLONG v5; // rax
  ULONG_PTR v6; // r15
  unsigned __int64 v7; // r12
  ULONG_PTR v8; // r14
  int updated; // eax
  __int64 v10; // rax
  int v11; // eax
  char v12[4]; // [rsp+30h] [rbp-49h] BYREF
  _DWORD BugCheckParameter3[3]; // [rsp+34h] [rbp-45h] BYREF
  ULONG_PTR BugCheckParameter2[12]; // [rsp+40h] [rbp-39h] BYREF

  memset(BugCheckParameter3, 0, sizeof(BugCheckParameter3));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciHvlMapUnmapLock, Executive, 0, 0, 0LL);
  if ( _bittest64((const signed __int64 *)(BugCheckParameter1 + 1712), 0x36u) )
  {
    v2 = 0;
    for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
    {
      v12[0] = 1;
      v4 = *(_BYTE *)(BugCheckParameter1 + 20 * i + 500);
      if ( v4 == 3 || v4 == 7 )
      {
        v5 = RtlCmDecodeMemIoResource(
               (PCM_PARTIAL_RESOURCE_DESCRIPTOR)(BugCheckParameter1 + 20 * (i + 25)),
               (PULONGLONG)&BugCheckParameter3[1]);
        v6 = v5;
        if ( v5 )
        {
          v7 = ((v5 - 1) >> 12) + 1;
          v8 = *(_QWORD *)&BugCheckParameter3[1] >> 12;
          if ( v5 >= 0x1000 )
            goto LABEL_10;
          updated = PciUpdatePagesAndRefCountList(*(_QWORD *)&BugCheckParameter3[1] >> 12, 0LL, v12);
          if ( updated < 0 )
            KeBugCheckEx(0xA1u, BugCheckParameter1, v8, v6, updated);
          if ( v12[0] )
          {
LABEL_10:
            v10 = 2LL * v2++;
            BugCheckParameter2[v10] = v8;
            LODWORD(BugCheckParameter2[v10 + 1]) = v7;
          }
        }
      }
    }
    if ( v2 )
    {
      v11 = HvlUnmapDmaRanges(v2, BugCheckParameter2, BugCheckParameter3);
      if ( v11 < 0 )
        KeBugCheckEx(0xA1u, BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3[0], v11);
    }
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter1 + 1712), 0xFFBFFFFFFFFFFFFFuLL);
  }
  KeSetEvent(&PciHvlMapUnmapLock, 0, 0);
  KeLeaveCriticalRegion();
}

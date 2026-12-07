/*
 * XREFs of RtlpHpHeapAllocate
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpLfhContextMaximumExtension
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataCommit
 *     RtlpHpVsCalculateAffinitySlotCount
 *     RtlpLogHeapCommit
 */

volatile signed __int64 *__fastcall RtlpHpHeapAllocate(int a1, unsigned int a2, __int128 *a3)
{
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r12
  int v12; // edi
  int v13; // edi
  _BYTE *v14; // rcx
  volatile signed __int64 *v15; // rbx
  int v16; // r15d
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  void *v21; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  RtlpHpLfhContextMaximumExtension(a2);
  v6 = RtlpHpVsCalculateAffinitySlotCount(a2);
  v7 = 4096LL;
  *(_QWORD *)&v19 = 4096LL;
  v9 = 4LL * v6 + v8 + (v6 << 7) - (unsigned __int64)((4 * (_BYTE)v6 - 1) & 0x3F);
  v10 = v9 - (((_WORD)v9 - 1602) & 0xFFF);
  v11 = v10 + 6590;
  v22 = v10 + 6590;
  if ( (a1 & 0x2000000) != 0 )
  {
    v12 = a1 & 0x40000000;
  }
  else
  {
    v12 = a1 & 0x40000000;
    if ( !v12 && !*((_BYTE *)a3 + 2) && ((*(_BYTE *)a3 & 6) == 6 || (unsigned __int8)(*((_BYTE *)a3 + 1) - 2) <= 2u) )
    {
      v19 = *a3;
      v18 = RtlpHpMetadataAlloc(v10 + 6590, 0x1000uLL, 1, (__int64)&v19);
      v15 = (volatile signed __int64 *)v18;
      if ( !v18 )
      {
        goto LABEL_12;
      }
      v19 = *a3;
      RtlpHpMetadataCommit(v18, v18 + 4096, v22 - 4096, (__int64)&v19, 0);
      v16 = 1;
      goto LABEL_9;
    }
  }
  v13 = -v12;
  v20 = *a3;
  if ( (int)RtlpHpAllocVA((__int64 *)&v21, (__int64 *)&v22, 0LL, 0x2000, v13 != 0 ? 64 : 4, (unsigned __int64)&v20) < 0
    || (v20 = *a3,
        (int)RtlpHpAllocVA((__int64 *)&v21, (__int64 *)&v19, 0LL, 4096, v13 != 0 ? 64 : 4, (unsigned __int64)&v20) < 0) )
  {
    v15 = 0LL;
    goto LABEL_12;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 896);
  }
  v7 = v19;
  if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit((__int64)v21, (__int64)v21, v19, 11);
  }
  v15 = (volatile signed __int64 *)v21;
  v16 = 0;
  v21 = 0LL;
LABEL_9:
  memset_thunk_772440563353939046((void *)v15, 0, 0x980uLL);
  *((_QWORD *)v15 + 30) = v15 + 304;
  *((_QWORD *)v15 + 31) = (char *)v15 + v7;
  *((_QWORD *)v15 + 32) = (char *)v15 + v11;
  *((_QWORD *)v15 + 33) = (char *)v15 + v22;
  if ( v16 )
  {
    *((_WORD *)v15 + 15) |= 1u;
  }
  _InterlockedAdd64(v15 + 16, v22 >> 12);
  _InterlockedAdd64(v15 + 17, v7 >> 12);
LABEL_12:
  if ( v21 )
  {
    v20 = *a3;
    RtlpHpFreeVA((unsigned __int64 *)&v21, &v22, 0x8000, (__int64)&v20);
  }
  return v15;
}

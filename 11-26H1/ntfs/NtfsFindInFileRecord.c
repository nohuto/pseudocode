/*
 * XREFs of NtfsFindInFileRecord @ 0x14014EC20
 * Callers:
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        __int64 *a10)
{
  __int64 v10; // rax
  unsigned __int64 *v12; // rsi
  const WCHAR *v14; // rdx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  USHORT Length; // bp
  WCHAR *Buffer; // r14
  USHORT v20; // r10
  unsigned int v21; // r15d
  unsigned int v22; // r15d
  __int64 i; // r11
  __int64 j; // r8
  unsigned __int16 v25; // r11
  unsigned int v26; // ebp
  unsigned int v27; // eax
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 *v30; // rdi
  __int64 *v31; // rax
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+8h]
  const WCHAR *v35; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 104);
  v12 = (unsigned __int64 *)a4;
  v14 = *(const WCHAR **)(v10 + 784);
  v35 = v14;
  v33 = *(_DWORD *)(v10 + 780);
  while ( 1 )
  {
    *v12 = a3;
    if ( a5 < *(_DWORD *)a3 )
      return 0;
    if ( !*(_DWORD *)(a3 + 4) )
    {
      v30 = a10;
      v31 = a10;
      if ( a2 )
        v31 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218817, a4, v31, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x51000356C1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356C1u);
      if ( a2 )
        v30 = (__int64 *)(a2 + 8);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v30, 0LL, 218817LL);
    }
    if ( a5 != *(_DWORD *)a3 )
      goto LABEL_5;
    if ( ConstantNameB )
    {
      Length = 2 * *(unsigned __int8 *)(a3 + 9);
      Buffer = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 10));
      *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
      ConstantNameA.Length = Length;
      ConstantNameA.MaximumLength = Length;
      ConstantNameA.Buffer = Buffer;
      if ( a7 )
      {
        if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v14) )
          return 1;
        Buffer = ConstantNameA.Buffer;
        Length = ConstantNameA.Length;
LABEL_41:
        v14 = v35;
      }
      else if ( Length == ConstantNameB->Length )
      {
        if ( !memcmp(Buffer, ConstantNameB->Buffer, Length) )
          return 1;
        goto LABEL_41;
      }
      v20 = ConstantNameB->Length;
      v21 = ConstantNameB->Length;
      if ( ConstantNameB->Length >= Length )
        v21 = Length;
      v22 = v21 >> 1;
      for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
      {
        a4 = (unsigned __int16)Buffer[i];
        v28 = (unsigned __int16)ConstantNameB->Buffer[i];
        if ( (unsigned int)a4 < v33 )
          LODWORD(a4) = (unsigned __int16)v14[a4];
        if ( (unsigned int)v28 < v33 )
          LOWORD(v28) = v14[v28];
        if ( (unsigned __int16)v28 < 0x40u
          && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v28) & 8) != 0 )
        {
          goto LABEL_5;
        }
        if ( (unsigned __int16)v28 < (unsigned __int16)a4 )
          return 0;
        if ( (unsigned __int16)v28 > (unsigned __int16)a4 )
          goto LABEL_5;
        v14 = v35;
      }
      if ( v20 <= Length )
      {
        if ( v20 < Length )
          return 0;
        for ( j = 0LL; (unsigned int)j < Length >> 1; j = (unsigned int)(j + 1) )
        {
          v25 = Buffer[j];
          a4 = (unsigned __int16)ConstantNameB->Buffer[j];
          if ( (unsigned int)a4 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + a4) & 8) != 0 )
            break;
          if ( (unsigned __int16)a4 < v25 )
            return 0;
          if ( (unsigned __int16)a4 > v25 )
            break;
        }
      }
      goto LABEL_5;
    }
    if ( !Source1 )
      return 1;
    v26 = *(_DWORD *)(a3 + 16);
    if ( a9 < v26 )
      v26 = a9;
    v27 = RtlCompareMemory(Source1, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v26);
    if ( v27 == v26 )
    {
      v29 = *(_DWORD *)(a3 + 16);
      if ( a9 == v29 )
        return 1;
      if ( a9 < v29 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v27) < *(_BYTE *)(v27 + (unsigned __int64)*(unsigned __int16 *)(a3 + 20) + a3) )
    {
      return 0;
    }
LABEL_5:
    a3 += *(unsigned int *)(a3 + 4);
    v15 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 360LL);
    v16 = *v12 & -*(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL);
    if ( a2 )
    {
      if ( a3 < v16 || a3 >= v16 + v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218984, a4, (_DWORD *)(a2 + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035768LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35768u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), 0LL, 218984LL);
      }
      v14 = v35;
    }
    else
    {
      if ( a3 < v16 || a3 >= v16 + v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219003, a4, a10, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x2130003577BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3577Bu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, a10, 0LL, 219003LL);
      }
      v14 = v35;
    }
  }
}

/*
 * XREFs of UpdateAttributeListEntry @ 0x14022F344
 * Callers:
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v10; // rax
  char *v11; // rcx
  int v12; // eax
  char *v13; // r9
  char *v14; // r8
  char *v15; // rax
  char *v16; // r11
  char *v17; // r12
  char *v18; // rdx
  char *v19; // r13
  char *v20; // r10
  char *v21; // r15
  SIZE_T Length; // [rsp+20h] [rbp-B8h]
  int v24; // [rsp+54h] [rbp-84h] BYREF
  char *i; // [rsp+58h] [rbp-80h]
  char *v26; // [rsp+60h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  char *v28; // [rsp+70h] [rbp-68h]
  _DWORD *v29; // [rsp+78h] [rbp-60h]
  __int64 *v30; // [rsp+80h] [rbp-58h]
  int v31[4]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v32; // [rsp+98h] [rbp-40h]
  int v33; // [rsp+A0h] [rbp-38h]

  v29 = a3;
  v30 = a5;
  v26 = 0LL;
  Bcb = 0LL;
  v24 = 0;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v10 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, (PVOID *)&v26, &v24, &Bcb, (LARGE_INTEGER)a8);
    v11 = v26;
    v12 = v24;
  }
  else
  {
    v11 = (char *)(v10 + *(unsigned __int16 *)(v10 + 20));
    v26 = v11;
    v12 = *(_DWORD *)(v10 + 16);
    v24 = v12;
  }
  v13 = &v11[v12];
  v14 = v11;
  v15 = v11;
  v16 = v11;
  v17 = v11;
  v18 = v11;
  v19 = v11;
  v20 = v11;
  v28 = v11;
  v21 = v11;
  for ( i = v11; v15 < v13; i = v14 )
  {
    if ( *((_WORD *)v20 + 12) == a4 )
    {
      v16 = v17;
      v18 = v19;
      v21 = i;
      if ( *((_DWORD *)v28 + 4) == *v29 )
        break;
    }
    v14 = &v16[*((unsigned __int16 *)v21 + 2)];
    v15 = v14;
    v16 = v14;
    v17 = v14;
    v18 = v14;
    v19 = v14;
    v20 = v14;
    v28 = v14;
    v21 = v14;
  }
  if ( v18 >= v13 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221857, (_DWORD)v13, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D000362A1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x362A1u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 221857LL);
  }
  *(_OWORD *)v31 = *(_OWORD *)v14;
  v32 = *((_QWORD *)v14 + 2);
  v33 = *((_DWORD *)v14 + 6);
  v32 = *v30;
  LOWORD(v33) = a6;
  if ( a7 )
    *(_QWORD *)&v31[2] = *a7;
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v14 - (_DWORD)v11, v31, Length, 0, 1, 0, 1, a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}

/*
 * XREFs of UpdateAttributeListEntry @ 0x1C0163350
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        int **a8)
{
  int *v12; // rax
  unsigned int v13; // eax
  char *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-A8h]
  unsigned int v18; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  char *v20; // [rsp+60h] [rbp-68h] BYREF
  char *i; // [rsp+68h] [rbp-60h]
  int v22[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v23; // [rsp+80h] [rbp-48h]
  int v24; // [rsp+88h] [rbp-40h]

  Bcb = 0LL;
  v12 = *a8;
  if ( *((_BYTE *)*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v20, &v18, &Bcb, a8);
    v13 = v18;
    v14 = v20;
  }
  else
  {
    v14 = (char *)v12 + *((unsigned __int16 *)v12 + 10);
    v20 = v14;
    v13 = v12[4];
  }
  v15 = &v14[v13];
  v16 = v14;
  for ( i = v14; ; i = v16 )
  {
    if ( v16 >= v15 )
      goto LABEL_10;
    if ( *((_WORD *)v16 + 12) == a4 && *((_DWORD *)v16 + 4) == *a3 )
      break;
    v16 += *((unsigned __int16 *)v16 + 2);
  }
  if ( v16 >= v15 )
  {
LABEL_10:
    NtfsAttachCorruption_BadFRS(a1, 2, 218475, a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D0003556BLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 218475);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218475LL);
  }
  *(_OWORD *)v22 = *(_OWORD *)v16;
  v23 = *((_QWORD *)v16 + 2);
  v24 = *((_DWORD *)v16 + 6);
  v23 = *a5;
  LOWORD(v24) = a6;
  if ( a7 )
    *(_QWORD *)&v22[2] = *a7;
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v16 - (_DWORD)v14, v22, Length, 0, 1, 0, 1, (__int64 *)a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}

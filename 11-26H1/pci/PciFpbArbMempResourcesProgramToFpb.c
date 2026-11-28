/*
 * XREFs of PciFpbArbMempResourcesProgramToFpb @ 0x140080770
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1400804F0 (PciFpbArbMempAddResource.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciFpbArbMempResourcesRevertFromFpb @ 0x140080904 (PciFpbArbMempResourcesRevertFromFpb.c)
 */

__int64 __fastcall PciFpbArbMempResourcesProgramToFpb(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        struct _RTL_RANGE_LIST *a4,
        _BYTE *a5,
        _BYTE *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  NTSTATUS v8; // ebx
  _QWORD *v9; // rsi
  unsigned int v10; // r12d
  unsigned int v11; // edi
  _BYTE *v14; // rcx
  _BYTE *v15; // rax
  unsigned int v16; // ebp
  ULONG Flags; // [rsp+20h] [rbp-68h]
  _QWORD v19[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h]
  ULONGLONG Start; // [rsp+A0h] [rbp+18h] BYREF
  PRTL_RANGE_LIST RangeList; // [rsp+A8h] [rbp+20h]

  RangeList = a4;
  v20 = a2;
  v7 = a7;
  v8 = 0;
  v9 = (_QWORD *)*a3;
  v10 = 0;
  v11 = 0;
  v19[0] = 0LL;
  Start = 0LL;
  *a7 = 0;
  if ( a3 == v9 )
  {
LABEL_16:
    *v7 = v11;
    return (unsigned int)v8;
  }
  while ( 1 )
  {
    v14 = (_BYTE *)v9[9];
    if ( *v14 != 3 && *v14 != 7 )
      goto LABEL_11;
    if ( (v14[2] & 4) != 0 )
    {
      v15 = a5;
      v16 = 3;
    }
    else
    {
      v15 = a6;
      v16 = 2;
    }
    *v15 = 1;
    v8 = (*(__int64 (__fastcall **)(_BYTE *, ULONGLONG *, _QWORD *))(a2 + 136))(v14, &Start, v19);
    if ( v8 < 0 )
      break;
    a7 = (unsigned int *)(Start + v19[0] - 1LL);
    v8 = RtlAddRange(RangeList, Start, (ULONGLONG)a7, 0, 1u, 0LL, 0LL);
    if ( v8 < 0 )
      break;
    LOBYTE(Flags) = 1;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONGLONG, unsigned int *, ULONG))(a1 + 232))(
           *(_QWORD *)(a1 + 200),
           v16,
           Start,
           a7,
           Flags);
    if ( v8 < 0 )
      break;
    a2 = v20;
    v10 = v11++;
LABEL_11:
    v9 = (_QWORD *)*v9;
    if ( a3 == v9 )
      goto LABEL_16;
  }
  if ( v11 )
    PciFpbArbMempResourcesRevertFromFpb(a1, v20, a3, v10);
  return (unsigned int)v8;
}

/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x14023813C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x14003E458 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x14003F894 (McTemplateU0ppiid_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

int __fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // r8
  _DWORD *v8; // r13
  signed __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r9
  _QWORD *v14; // r15
  unsigned __int64 v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-68h]
  _DWORD *v23; // [rsp+50h] [rbp-48h]
  signed __int64 v24; // [rsp+A8h] [rbp+10h]
  __int64 v25; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v26; // [rsp+B8h] [rbp+20h]

  v5 = 0LL;
  v6 = 0;
  v7 = a2[2];
  v8 = (_DWORD *)a2[4];
  v25 = v7;
  v9 = (unsigned __int64)a1 << *(_BYTE *)(v7 + 488);
  v10 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = v7;
  v11 = (_OWORD *)a2[6];
  v23 = (_DWORD *)v10;
  v24 = v9;
  if ( v11 )
  {
    *(_OWORD *)(a3 + 56) = *v11;
    *(_QWORD *)(a3 + 48) = a3 + 56;
  }
  else
  {
    *(_QWORD *)(a3 + 48) = 0LL;
  }
  *(_DWORD *)(v10 + 4) = v8[1];
  *(_DWORD *)(v10 + 8) = v8[2];
  v12 = (unsigned int)v8[5];
  *(_QWORD *)(v10 + 20) = (unsigned int)v12;
  v13 = (unsigned int)v8[6];
  v14 = (_QWORD *)(v10 + v12);
  v15 = (unsigned __int64)v8 + (unsigned int)v8[5];
  v26 = v15;
  v16 = (_QWORD *)(v15 + v13 - 16);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    McTemplateU0ppiid_EtwWriteTransfer(v15, &delnotify_c763, a2, a3, a2[5], *(_QWORD *)(a2[3] + 48LL), v13);
    v9 = v24;
    v7 = v25;
    v15 = v26;
  }
  while ( (unsigned __int64)v16 >= v15 && v5 < v9 && v6 < *(_DWORD *)(v7 + 1528) )
  {
    v5 += v16[1];
    v6 += 16;
    v16 -= 2;
  }
  LODWORD(v17) = (unsigned int)memmove(v14, v16 + 2, v6);
  if ( v5 > v24 )
  {
    v20 = v5 - v24;
    v5 = v24;
    v14[1] -= v20;
    v16[3] -= v14[1];
    v17 = v14[1];
    v16[2] += v17;
    v8[6] += 16 - v6;
  }
  else
  {
    v8[6] -= v6;
  }
  v23[6] = v6;
  *v23 = 28;
  v18 = v5 >> *(_BYTE *)(v25 + 488);
  *(_QWORD *)(a3 + 40) = v18;
  v19 = a2[5] - v18;
  a2[5] = v19;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    LODWORD(v22) = v23[6];
    LODWORD(v17) = McTemplateU0ppiidii_EtwWriteTransfer(
                     v19,
                     &delnotify_c838,
                     a2,
                     a3,
                     v19,
                     *(_QWORD *)(a3 + 40),
                     v22,
                     v14[1],
                     *v14);
  }
  return v17;
}

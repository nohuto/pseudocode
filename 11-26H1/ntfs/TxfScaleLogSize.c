/*
 * XREFs of TxfScaleLogSize @ 0x14025D038
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall TxfScaleLogSize(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v4; // r11
  unsigned int v9; // r9d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r10
  unsigned int v12; // eax
  int v13; // esi
  int v14; // r10d
  __int64 v15; // rdx
  unsigned int v16; // edx
  unsigned __int64 v17; // rcx
  int v19; // edx
  int v20; // ecx
  unsigned __int64 v21; // r8
  __int64 v22; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  v9 = 0x200000;
  v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 480) + 209715200) >> *(_DWORD *)(v4 + 488);
  v11 = *(_QWORD *)(v4 + 296) / 10LL;
  v12 = *(_DWORD *)(v4 + 356);
  if ( v12 < 0x200000 )
  {
    v13 = 0x40000;
    if ( v12 < 0x40000 )
      goto LABEL_5;
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 356);
  }
  v13 = *(_DWORD *)(v4 + 356);
LABEL_5:
  *a3 = 10485760;
  *a4 = 20LL;
  if ( v10 <= v11 )
  {
    v14 = *(_DWORD *)(v4 + 488);
    v15 = *(_QWORD *)(v4 + 296) / 2000LL;
    if ( (__int64)((unsigned __int64)(*a3 + *(_DWORD *)(v4 + 480)) >> v14) > v15 )
    {
      v16 = (_DWORD)v15 << v14;
      if ( v16 <= v9 )
        v16 = v9;
      *a3 = v16;
      v17 = 4LL;
      if ( v10 / ((unsigned __int64)(v16 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488)) > 4 )
        v17 = v10 / ((unsigned __int64)(v16 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488));
      *a4 = v17;
    }
    return 0LL;
  }
  *a3 = v9;
  *a4 = v11 / ((unsigned __int64)(v9 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488));
  v19 = *(_DWORD *)(v4 + 480);
  v20 = *(_DWORD *)(v4 + 488);
  if ( (unsigned __int64)(v19 + 4 * *a3) >> v20 <= v11 )
    return 0LL;
  v21 = v11 >> 2;
  if ( (unsigned __int64)(unsigned int)(v19 + 4 * v13) >> v20 <= v11 )
  {
    *a4 = 4LL;
    *a3 = (_DWORD)v21 << *(_DWORD *)(v4 + 488);
    return 0LL;
  }
  NtfsAllocateDiskFullContext(a2, (unsigned int)((_DWORD)v21 << v20), 0x27E00286753LL);
  *a3 = 0;
  *a4 = 0LL;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    McTemplateU0spj_EtwWriteTransfer(v22, &txfcallbacks_c26456, "TxfScaleLogSize", a1, a1 + 672);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x286760u);
  return 3221225599LL;
}

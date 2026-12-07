/*
 * XREFs of VidSchReportHwContext
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pdd_EtwWriteTransfer
 *     McTemplateK0pqqqtttqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchReportHwContext(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // edi
  unsigned __int8 *v6; // rcx
  int v7; // r10d
  int v8; // r11d
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]

  if ( (byte_14008C2C1 & 1) != 0 )
  {
    v2 = *(unsigned int *)(a1 + 80);
    if ( (unsigned int)v2 > 2 && (unsigned int)(v2 - 5) >= 2 )
    {
      v2 = 1LL;
    }
    v3 = *(unsigned int *)(a1 + 76);
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(_DWORD *)(a1 + 108);
    v6 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 8) + 40LL);
    v7 = v6[7078];
    v8 = v6[7080];
    v9 = v6[7077];
    if ( !v4 || (*(_DWORD *)(a1 + 56) & 0x40) != 0 )
    {
      v4 = a1;
    }
    McTemplateK0pqqqtttqq_EtwWriteTransfer(
      v9,
      v3,
      v2,
      v4,
      *(_DWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 104),
      v5,
      v9,
      v8,
      v7,
      v3,
      v2);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 24);
      if ( !v12 || (*(_DWORD *)(a1 + 56) & 0x40) != 0 )
      {
        v12 = a1;
      }
      LODWORD(v15) = *(_DWORD *)(a1 + 72);
      LODWORD(v14) = v15;
      McTemplateK0pdd_EtwWriteTransfer((unsigned int)v15, v10, v11, v12, v14, v15);
    }
  }
  return 0LL;
}

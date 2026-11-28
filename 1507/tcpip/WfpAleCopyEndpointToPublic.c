/*
 * XREFs of WfpAleCopyEndpointToPublic @ 0x1C0145860
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C0145D48 (WfpAleEnumEndpoints.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C014D658 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleGetLocalAddrHelper @ 0x1C0145FE8 (WfpAleGetLocalAddrHelper.c)
 */

__int64 __fastcall WfpAleCopyEndpointToPublic(_QWORD *a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  unsigned int v13; // edi
  __int64 v14; // r8
  unsigned int *LocalAddrHelper; // rax
  __int64 v16; // r8
  __int64 v17; // r10
  unsigned int *v18; // rax
  _OWORD *v19; // rax
  _QWORD *v20; // rax
  unsigned int v21; // ebx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rdx
  __int64 v29; // rax
  _OWORD v31[7]; // [rsp+28h] [rbp-31h] BYREF

  v5 = 0LL;
  memset((char *)v31 + 8, 0, 0x60uLL);
  if ( a3 )
  {
    v13 = a3 - *a4;
    if ( v13 < 0x68 || (v14 = a1[55]) != 0 && (v10 = v13 - 104LL, v10 < *(unsigned __int16 *)(v14 + 10)) )
    {
      v29 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleCopyEndpointToPublic", -1073741789);
      v5 = v29;
      if ( v29 )
        WfpReportError(v29, (int)"WfpAleCopyEndpointToPublic");
    }
    else
    {
      *(_QWORD *)&v31[0] = a1[62];
      LocalAddrHelper = (unsigned int *)WfpAleGetLocalAddrHelper(a1, a2);
      if ( *(_WORD *)(a2 + 40) == 2 )
      {
        DWORD2(v31[0]) = 0;
        if ( LocalAddrHelper )
          HIDWORD(v31[0]) = _byteswap_ulong(*LocalAddrHelper);
        v18 = *(unsigned int **)(a2 + 16);
        if ( v18 )
          HIDWORD(v31[1]) = _byteswap_ulong(*v18);
      }
      else
      {
        DWORD2(v31[0]) = 1;
        if ( LocalAddrHelper )
          *(_OWORD *)((char *)v31 + 12) = *(_OWORD *)LocalAddrHelper;
        v19 = *(_OWORD **)(a2 + 16);
        if ( v19 )
          *(_OWORD *)((char *)&v31[1] + 12) = *v19;
      }
      BYTE12(v31[2]) = *(_BYTE *)(a2 + 24);
      HIWORD(v31[2]) = __ROR2__(*(_WORD *)(a2 + 42), 8);
      LOWORD(v31[3]) = __ROR2__(*(_WORD *)(a2 + 44), 8);
      v20 = (_QWORD *)a1[56];
      if ( v20 )
        *((_QWORD *)&v31[3] + 1) = *v20;
      v31[4] = *(_OWORD *)(a2 + 184);
      LODWORD(v31[5]) = *(_DWORD *)(a2 + 252);
      if ( (*(_DWORD *)(a2 + 168) & 1) != 0 )
        DWORD1(v31[5]) |= 1u;
      if ( v16 )
        DWORD2(v31[5]) = *(unsigned __int16 *)(v16 + 10);
      v21 = v17 + 104;
      v22 = v31[0];
      v23 = v31[1];
      *a4 = v17 + 104;
      *(_OWORD *)(v17 + a5) = v22;
      v24 = v31[2];
      *(_OWORD *)(v17 + a5 + 16) = v23;
      v25 = v31[3];
      *(_OWORD *)(v17 + a5 + 32) = v24;
      v26 = v31[4];
      *(_OWORD *)(v17 + a5 + 48) = v25;
      v27 = v31[5];
      *(_OWORD *)(v17 + a5 + 64) = v26;
      *(_QWORD *)&v26 = *(_QWORD *)&v31[6];
      *(_OWORD *)(v17 + a5 + 80) = v27;
      *(_QWORD *)(v17 + a5 + 96) = v26;
      v28 = a1[55];
      if ( v28 )
      {
        memmove((void *)(a5 + v21), *(const void **)(v28 + 16), *(unsigned __int16 *)(v28 + 10));
        *a4 = v21 + *(unsigned __int16 *)(a1[55] + 10LL);
      }
    }
  }
  else
  {
    v11 = a1[55];
    v12 = *a4 + 104;
    *a4 = v12;
    if ( v11 )
      *a4 = v12 + *(unsigned __int16 *)(v11 + 10);
  }
  return v5;
}

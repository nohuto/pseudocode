/*
 * XREFs of AleRedirectRecordsSerializeToBuffer @ 0x140174D6C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 *     WfpTlShimFillRedirectRecordsCmsg @ 0x140170B38 (WfpTlShimFillRedirectRecordsCmsg.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x140174CF0 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleRedirectRecordsSerializeToBuffer(__int64 a1, _QWORD *a2, size_t a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r14
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rbx
  size_t v12; // r8
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // r14
  size_t v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rax

  memset(a2, 0, a3);
  if ( a3 >= 8 )
  {
    v9 = 0LL;
    v10 = a2 + 1;
    v11 = a3 - 8;
    while ( v11 >= 0x228 )
    {
      v11 -= 552LL;
      *(_OWORD *)(v10 + 9) = *(_OWORD *)(a1 + 72);
      *(_OWORD *)(v10 + 11) = *(_OWORD *)(a1 + 88);
      *(_OWORD *)(v10 + 13) = *(_OWORD *)(a1 + 104);
      *(_OWORD *)(v10 + 15) = *(_OWORD *)(a1 + 120);
      *(_OWORD *)(v10 + 17) = *(_OWORD *)(a1 + 136);
      *(_OWORD *)(v10 + 19) = *(_OWORD *)(a1 + 152);
      *(_OWORD *)(v10 + 21) = *(_OWORD *)(a1 + 168);
      *(_OWORD *)(v10 + 23) = *(_OWORD *)(a1 + 184);
      *(_OWORD *)(v10 + 25) = *(_OWORD *)(a1 + 200);
      *(_OWORD *)(v10 + 27) = *(_OWORD *)(a1 + 216);
      *(_OWORD *)(v10 + 29) = *(_OWORD *)(a1 + 232);
      *(_OWORD *)(v10 + 31) = *(_OWORD *)(a1 + 248);
      *(_OWORD *)(v10 + 33) = *(_OWORD *)(a1 + 264);
      *(_OWORD *)(v10 + 35) = *(_OWORD *)(a1 + 280);
      *(_OWORD *)(v10 + 37) = *(_OWORD *)(a1 + 296);
      *(_OWORD *)(v10 + 39) = *(_OWORD *)(a1 + 312);
      *((_DWORD *)v10 + 116) = *(_DWORD *)(a1 + 464);
      v10[59] = *(_QWORD *)(a1 + 472);
      v10[61] = *(_QWORD *)(a1 + 488);
      *((_BYTE *)v10 + 41) = *(_BYTE *)(a1 + 41);
      v10[63] = *(_QWORD *)(a1 + 504);
      v10[67] = 0LL;
      v10[68] = *(_QWORD *)(a1 + 544);
      v12 = *(_QWORD *)(a1 + 488);
      if ( v12 )
      {
        if ( v11 < v12 )
          break;
        memmove(v10 + 69, *(const void **)(a1 + 480), v12);
        v13 = *(_QWORD *)(a1 + 488);
        v10 = (_QWORD *)((char *)v10 + v13 + 552);
        v11 -= v13;
      }
      else
      {
        v10 += 69;
      }
      ++v9;
      if ( !*(_QWORD *)(a1 + 48) )
      {
        v14 = *(_QWORD *)(a1 + 56);
        *a2 = v9;
        if ( v11 >= 4 )
        {
          v15 = v11 - 4;
          *(_WORD *)v10 = *(_WORD *)v14;
          *((_WORD *)v10 + 1) = *(_WORD *)(v14 + 2);
          v16 = *(unsigned __int16 *)(v14 + 2);
          if ( v11 - 4 >= v16 )
          {
            v17 = 0LL;
            memmove((char *)v10 + 4, *(const void **)(v14 + 8), v16);
            *a4 = a3 + *(unsigned __int16 *)(v14 + 2) - v15;
            return v17;
          }
        }
        break;
      }
      a1 = *(_QWORD *)(a1 + 48);
    }
  }
  v18 = WfpReportSysErrorAsNtStatus(v8, (int)"AleRedirectRecordsSerializeToBuffer", -1073741789);
  v17 = v18;
  if ( v18 )
    WfpReportError(v18, "AleRedirectRecordsSerializeToBuffer");
  return v17;
}

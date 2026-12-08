/*
 * XREFs of NtfsRemoveClustersFromTPMap
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pdd_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 */

unsigned __int64 __fastcall NtfsRemoveClustersFromTPMap(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        signed __int64 *a6,
        __int64 *a7)
{
  unsigned __int64 result; // rax
  char v12; // cl
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // rbp
  unsigned __int64 v17; // rcx
  int v18; // r13d
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  signed __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r10
  __int64 v24; // rdx
  int v25; // r8d
  unsigned int v26; // edi
  unsigned int v27; // eax
  signed __int64 *v29; // [rsp+88h] [rbp+30h]

  if ( a4 && a5 )
  {
    *a4 = a2;
    *a5 = a3;
  }
  if ( a6 && a7 )
  {
    *a6 = 0LL;
    *a7 = 0LL;
  }
  result = *(unsigned int *)(a1 + 8160);
  if ( a3 >= result )
  {
    v12 = *(_BYTE *)(a1 + 488);
    result = a2 + a3;
    v13 = *(_QWORD *)(a1 + 8184);
    v14 = result << v12;
    v15 = a2 << v12;
    v29 = (signed __int64 *)result;
    if ( v15 > v13 )
    {
      result = (v15 - 1 + *(_QWORD *)(a1 + 8152) - v13) / *(_QWORD *)(a1 + 8152);
      LODWORD(v16) = (v13 != 0) + (_DWORD)result;
    }
    else
    {
      v16 = v13 != 0;
    }
    if ( v14 >= v13 )
    {
      result = (v14 - v13) / *(_QWORD *)(a1 + 8152);
      v17 = v13 != 0;
      v18 = result + v17;
      if ( (int)result + (int)v17 > (unsigned int)v16 )
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0pdd_EtwWriteTransfer(v17, &bitmpsup_c24229, a1, v16, v18 - 1);
        }
        if ( a4 && a5 )
        {
          if ( (_DWORD)v16 )
          {
            v17 = *(unsigned int *)(a1 + 356);
            v19 = *(_QWORD *)(a1 + 8184) / v17
                + *(unsigned int *)(a1 + 8160) * (unsigned __int64)((unsigned int)v16 - (*(_QWORD *)(a1 + 8184) != 0LL));
          }
          else
          {
            v19 = 0LL;
          }
          if ( a2 == v19 )
          {
            *a5 = 0LL;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v17, &bitmpsup_c24251, a1);
            }
          }
          else
          {
            v20 = v19 - a2;
            *a4 = a2;
            *a5 = v20;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(v17, &bitmpsup_c24264, a1, *a4, v20);
            }
          }
        }
        if ( a6 && a7 )
        {
          if ( v18 )
          {
            v17 = *(unsigned int *)(a1 + 356);
            v21 = *(_QWORD *)(a1 + 8184) / v17
                + *(unsigned int *)(a1 + 8160) * (unsigned __int64)(v18 - (unsigned int)(*(_QWORD *)(a1 + 8184) != 0LL));
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 < (__int64)v29 )
          {
            v22 = a2 - v21 + a3;
            *a6 = v21;
            *a7 = v22;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(v22, &bitmpsup_c24295, a1, *a6, v22);
            }
          }
          else
          {
            *a7 = 0LL;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v17, &bitmpsup_c24284, a1);
            }
          }
        }
        v23 = (unsigned int)(v18 - v16);
        v24 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        *(_QWORD *)(v24 + *(_QWORD *)(a1 + 808) + 640) += v23;
        v25 = *(_DWORD *)(a1 + 8160);
        v26 = v25 * (v18 - v16);
        if ( !(_DWORD)v16 )
        {
          v26 += *(_QWORD *)(a1 + 8184) / (unsigned __int64)*(unsigned int *)(a1 + 356) - v25;
        }
        v27 = *(_DWORD *)(a1 + 8136);
        if ( v18 == v27 && v27 > 1 )
        {
          v26 += *(_QWORD *)(a1 + 0x2000) / (unsigned __int64)*(unsigned int *)(a1 + 356) - v25;
        }
        RtlClearBits((PRTL_BITMAP)(a1 + 8136), v16, v23);
        *(_DWORD *)(a1 + 8164) |= 1u;
        result = v26;
        *(_QWORD *)(a1 + 288) -= v26;
      }
    }
  }
  return result;
}

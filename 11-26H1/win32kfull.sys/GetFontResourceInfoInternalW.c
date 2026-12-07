/*
 * XREFs of ?GetFontResourceInfoInternalW@@YAHPEBGKKIPEA_KPEAXK@Z
 * Callers:
 *     NtGdiGetFontResourceInfoInternalW
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     vIFIMetricsToLogFontW
 */

__int64 __fastcall GetFontResourceInfoInternalW(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned __int64 *a5,
        unsigned int *a6,
        unsigned int a7)
{
  unsigned __int64 v8; // rdi
  unsigned int v9; // r12d
  unsigned int v11; // ebx
  _QWORD *v12; // r14
  __int64 v13; // rdx
  struct PFF *v14; // r14
  unsigned int IsUmfdTrueTypePff; // eax
  unsigned __int64 v16; // rcx
  unsigned int *v17; // r15
  __int64 v18; // rdx
  unsigned int FontFile; // eax
  unsigned int v21[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-18h] BYREF

  v8 = a4;
  v9 = a2;
  v11 = 0;
  v12 = *(_QWORD **)(W32GetSessionState(a1, a2) + 96);
  v22 = v12;
  v23 = v12[2540];
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v23);
  v24[0] = v12[2548];
  if ( v24[0] )
  {
    v21[0] = 0;
    v14 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v24, a1, v9, a3, 0LL, 0, v21, 0);
    if ( v14 )
    {
      goto LABEL_5;
    }
    v12 = v22;
  }
  v24[0] = v12[2549];
  v21[0] = 0;
  v14 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v24, a1, v9, a3, 0LL, 0, v21, 0);
  if ( !v14 )
  {
    if ( a7 != 5 )
    {
      goto LABEL_40;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_38;
    }
    if ( a6 && (unsigned int)v8 >= 4 )
    {
      *a6 = 1;
      goto LABEL_38;
    }
    goto LABEL_40;
  }
LABEL_5:
  switch ( a7 )
  {
    case 0u:
      if ( !(_DWORD)v8 )
      {
        goto LABEL_38;
      }
      if ( (unsigned int)v8 < 4 )
      {
        goto LABEL_40;
      }
      IsUmfdTrueTypePff = *((_DWORD *)v14 + 54);
      goto LABEL_19;
    case 1u:
      v18 = *((_QWORD *)v14 + 11);
      *(_QWORD *)v21 = *((_QWORD *)v14 + 12);
      FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)v21, v18, 1u, 0, 0LL);
      if ( FontFile == -1 )
      {
        goto LABEL_40;
      }
      if ( (_DWORD)v8 )
      {
        if ( FontFile > (unsigned int)v8 )
        {
          goto LABEL_40;
        }
        FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)v21, *((_QWORD *)v14 + 11), 1u, v8, a6);
        if ( FontFile == -1 )
        {
          goto LABEL_40;
        }
      }
      v16 = FontFile;
LABEL_24:
      *a5 = v16;
LABEL_39:
      v11 = 1;
      goto LABEL_40;
    case 2u:
      v13 = *((unsigned int *)v14 + 54);
      v16 = 92 * v13;
      if ( (_DWORD)v8 )
      {
        v17 = a6;
        if ( v8 < v16 )
        {
          goto LABEL_40;
        }
        v16 = 0LL;
        if ( (_DWORD)v13 )
        {
          do
          {
            vIFIMetricsToLogFontW((__int64)v17, *(_QWORD *)(*((_QWORD *)v14 + v11 + 28) + 32LL));
            v17 += 23;
            ++v11;
            v16 = (char *)v17 - (char *)a6;
          }
          while ( v11 < *((_DWORD *)v14 + 54) );
        }
      }
      goto LABEL_24;
  }
  if ( a7 != 3 )
  {
    if ( a7 != 5 )
    {
      EngSetLastError(0x57u);
      goto LABEL_40;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_38;
    }
    if ( a6 && (unsigned int)v8 >= 4 )
    {
      *a6 = 0;
LABEL_38:
      *a5 = 4LL;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !(_DWORD)v8 )
  {
    goto LABEL_38;
  }
  if ( a6 && (unsigned int)v8 >= 4 )
  {
    IsUmfdTrueTypePff = (unsigned __int8)UmfdIsUmfdTrueTypePff(v14, v13);
LABEL_19:
    *a6 = IsUmfdTrueTypePff;
    goto LABEL_38;
  }
LABEL_40:
  SEMOBJ<17>::vUnlock(&v23, v13);
  return v11;
}

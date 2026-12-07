/*
 * XREFs of AdtpWriteToEtw
 * Callers:
 *     SepRmCallLsa
 * Callees:
 *     __security_check_cookie
 *     AdtpCleanupParameterAllocations
 *     AdtpGetCategoryAndSubCategoryId
 *     AdtpNormalizeAuditInfoHelper
 *     AdtpPackageParameters
 *     EtwWriteKMSecurityEvent
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AdtpWriteToEtw(__int64 a1, _BYTE *a2)
{
  int v4; // edi
  __int16 v5; // r15
  char v6; // bl
  int v7; // ecx
  __int16 v8; // di
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  bool v21; // zf
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  bool v25; // zf
  unsigned int v26; // eax
  unsigned __int64 v27; // rax
  unsigned __int16 v28; // cx
  __int64 v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  bool v39; // zf
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned __int16 v55[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v56; // [rsp+44h] [rbp-BCh] BYREF
  int v57; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v58; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v59[320]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v60[768]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v61[3]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v62[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v55[0] = 0;
  v58 = 0LL;
  memset_0(v62, 0, sizeof(v62));
  memset_0(v59, 0, sizeof(v59));
  *a2 = 0;
  memset(v61, 0, sizeof(v61));
  AdtpNormalizeAuditInfoHelper(a1, 0LL);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v4 = -1073741811;
LABEL_84:
    v28 = v55[0];
    goto LABEL_85;
  }
  v5 = *(_WORD *)(a1 + 18);
  v6 = 2;
  v4 = AdtpPackageParameters(a1, 0LL, 2, (__int64)v62, (__int64)v59, (__int64)v60, v55, (__int64)v61);
  if ( v4 < 0 )
  {
    goto LABEL_84;
  }
  if ( *(_WORD *)(a1 + 16)
    && (v7 = *(unsigned __int16 *)(a1 + 16), v56 = 0, v57 = 0, (int)AdtpGetCategoryAndSubCategoryId(v7, &v56, &v57) >= 0) )
  {
    v8 = v57 + (((_WORD)v56 + 48) << 8);
  }
  else
  {
    v8 = -256;
  }
  v9 = *(_DWORD *)(a1 + 4);
  if ( v9 <= 0x1349 )
  {
    if ( v9 == 4937 )
    {
      goto LABEL_36;
    }
    if ( v9 <= 0x12A0 )
    {
      if ( v9 == 4768 )
      {
        goto LABEL_37;
      }
      if ( v9 <= 0x1259 )
      {
        if ( v9 != 4697 )
        {
          v10 = v9 - 4616;
          if ( v10 )
          {
            v11 = v10 - 8;
            if ( !v11 )
            {
              v6 = 3;
              goto LABEL_37;
            }
            v12 = v11 - 30;
            if ( v12 )
            {
              v13 = v12 - 2;
              if ( v13 )
              {
                v14 = v13 - 5;
                if ( v14 )
                {
                  v15 = v14 - 2;
                  if ( v15 )
                  {
                    if ( v15 == 25 )
                    {
                      goto LABEL_37;
                    }
                    goto LABEL_81;
                  }
                }
              }
            }
          }
        }
        goto LABEL_36;
      }
      v16 = v9 - 4698;
      if ( !v16 )
      {
        goto LABEL_36;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        goto LABEL_36;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        goto LABEL_36;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        goto LABEL_36;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        goto LABEL_36;
      }
      v21 = v20 == 17;
      goto LABEL_80;
    }
    if ( v9 > 0x1319 )
    {
      v32 = v9 - 4928;
      if ( !v32 )
      {
        goto LABEL_36;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_36;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        goto LABEL_36;
      }
      v26 = v34 - 1;
      v25 = v26 == 0;
    }
    else
    {
      if ( v9 == 4889 )
      {
        goto LABEL_36;
      }
      v22 = v9 - 4769;
      if ( !v22 )
      {
        goto LABEL_37;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        goto LABEL_36;
      }
      v24 = v23 - 46;
      if ( !v24 )
      {
        goto LABEL_36;
      }
      v26 = v24 - 70;
      v25 = v26 == 0;
    }
    if ( v25 )
    {
LABEL_36:
      v6 = 1;
      goto LABEL_37;
    }
    goto LABEL_77;
  }
  if ( v9 <= 0x1425 )
  {
    if ( v9 == 5157 )
    {
      v6 = ((unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline() != 0) + 3;
      goto LABEL_37;
    }
    if ( v9 <= 0x141E )
    {
      if ( v9 == 5150 )
      {
        goto LABEL_36;
      }
      v35 = v9 - 5058;
      if ( !v35 )
      {
        goto LABEL_36;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        goto LABEL_36;
      }
      v37 = v36 - 66;
      if ( !v37 )
      {
        goto LABEL_36;
      }
      v38 = v37 - 15;
      if ( !v38 )
      {
        goto LABEL_36;
      }
      v40 = v38 - 6;
      v39 = v40 == 0;
      goto LABEL_78;
    }
    v41 = v9 - 5151;
    if ( !v41 )
    {
      goto LABEL_36;
    }
    v42 = v41 - 1;
    if ( !v42 || (v43 = v42 - 1) == 0 )
    {
LABEL_62:
      v6 = ((unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline() != 0) + 1;
      goto LABEL_37;
    }
    v44 = v43 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( v45 )
      {
        if ( v45 != 1 )
        {
          goto LABEL_81;
        }
        goto LABEL_62;
      }
    }
LABEL_72:
    v6 = (unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline() != 0;
    goto LABEL_37;
  }
  if ( v9 <= 0x154C )
  {
    if ( v9 == 5452 )
    {
      goto LABEL_36;
    }
    v46 = v9 - 5158;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( v47 )
      {
        v48 = v47 - 1;
        if ( v48 )
        {
          v49 = v48 - 216;
          if ( !v49 )
          {
            goto LABEL_36;
          }
          v50 = v49 - 1;
          if ( !v50 )
          {
            goto LABEL_36;
          }
          v21 = v50 == 74;
LABEL_80:
          if ( v21 )
          {
            goto LABEL_36;
          }
LABEL_81:
          v6 = 0;
          goto LABEL_37;
        }
      }
    }
    goto LABEL_72;
  }
  v51 = v9 - 5632;
  if ( !v51 )
  {
    goto LABEL_36;
  }
  v52 = v51 - 80;
  if ( !v52 )
  {
    goto LABEL_36;
  }
  v53 = v52 - 560;
  if ( v53 )
  {
    v26 = v53 - 1;
    if ( v26 )
    {
LABEL_77:
      v40 = v26 - 1;
      v39 = v40 == 0;
LABEL_78:
      if ( v39 )
      {
        goto LABEL_36;
      }
      v21 = v40 == 1;
      goto LABEL_80;
    }
  }
LABEL_37:
  LOWORD(v58) = *(_WORD *)(a1 + 4);
  v27 = 0x8020000000000000uLL;
  BYTE2(v58) = v6;
  if ( v5 != 8 )
  {
    v27 = 0x8010000000000000uLL;
  }
  *(_WORD *)((char *)&v58 + 3) = 10;
  v28 = v55[0];
  v29 = 0LL;
  WORD3(v58) = v8;
  v30 = 0;
  BYTE5(v58) = 0;
  *((_QWORD *)&v58 + 1) = v27;
  if ( !v55[0] )
  {
    goto LABEL_82;
  }
  do
  {
    v31 = (unsigned __int16)v29;
    LOWORD(v29) = v29 + 1;
    v30 += *(_DWORD *)&v60[16 * v31 + 8];
  }
  while ( (unsigned __int16)v29 < v55[0] );
  if ( v30 <= 0xDC00 )
  {
LABEL_82:
    v4 = EtwWriteKMSecurityEvent((__int64)&v58, v29, v55[0], (unsigned __int64)v60 & -(__int64)(v55[0] != 0));
    if ( v4 == -1073741058 )
    {
      *a2 = 1;
    }
    goto LABEL_84;
  }
  *a2 = 1;
  v4 = -2147483643;
LABEL_85:
  AdtpCleanupParameterAllocations((__int64)v61, (__int64)v60, v28);
  return (unsigned int)v4;
}

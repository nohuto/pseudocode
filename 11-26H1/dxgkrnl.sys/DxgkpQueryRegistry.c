/*
 * XREFs of ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     DpiGetDriverFullPath
 *     DpiGetDriverStorePath
 */

__int64 __fastcall DxgkpQueryRegistry(struct DXGADAPTER *a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v5; // r9d
  __int64 v6; // r10
  signed int DriverStorePath; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  _DWORD *v12; // r15
  __int64 v13; // r11
  _OWORD *v14; // rax
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rdi
  _QWORD *v24; // rdx
  const WCHAR **v25; // rdx
  WCHAR *v26; // r9
  const WCHAR *v27; // r10
  unsigned int v28; // r15d
  __int64 v29; // r8
  unsigned int v30; // ecx
  __int64 v31; // r11
  const WCHAR *v32; // r10
  _WORD *v33; // rax
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  _WORD *v37; // rax
  const wchar_t *v38; // r10
  __int64 v39; // r9
  _WORD *v40; // rdx
  _WORD *v41; // rax
  __int64 result; // rax
  _WORD *v43; // rax
  NTSTATUS v44; // eax
  __int64 v45; // rcx
  _WORD *v46; // rax
  _WORD *v47; // rax
  _WORD *v48; // rdx
  unsigned int v49; // ecx
  int v50; // eax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int128 v56; // [rsp+90h] [rbp-70h]
  __int128 v57; // [rsp+A0h] [rbp-60h]
  _WORD v58[264]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v59[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( a3 >= 0x228 )
  {
    v5 = a2[1];
    v6 = 4LL;
    DriverStorePath = -1073741811;
    if ( v5 >= 4 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 2908;
      goto LABEL_43;
    }
    if ( *((int *)a1 + 712) < 0x2000 )
    {
      v8 = 1;
    }
    else
    {
      v8 = *((_DWORD *)a1 + 74);
    }
    v9 = a2[133];
    if ( (unsigned int)v9 >= v8 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 2914;
      goto LABEL_43;
    }
    v10 = a3 - 544;
    v11 = *a2;
    v12 = a2 + 134;
    a2[134] = v10;
    v13 = *(_QWORD *)(352 * v9 + *((_QWORD *)a1 + 388) + 8);
    if ( v11 <= 1 )
    {
      v14 = a2 + 2;
      v15 = v58;
      do
      {
        v16 = v14[1];
        *v15 = *v14;
        v17 = v14[2];
        v15[1] = v16;
        v18 = v14[3];
        v15[2] = v17;
        v19 = v14[4];
        v15[3] = v18;
        v20 = v14[5];
        v15[4] = v19;
        v21 = v14[6];
        v15[5] = v20;
        v22 = v14[7];
        v14 += 8;
        v15[6] = v21;
        v15[7] = v22;
        v15 += 8;
        --v6;
      }
      while ( v6 );
      v23 = 0LL;
      *(_QWORD *)v15 = *(_QWORD *)v14;
      v58[259] = 0;
      v24 = *(_QWORD **)(v13 + 64);
      if ( (v11 != 1) == -1 )
      {
        v25 = (const WCHAR **)(v24 + 65);
      }
      else if ( v11 == 1 )
      {
        v25 = (const WCHAR **)(v24 + 67);
      }
      else
      {
        if ( v11 == 1 )
        {
          LOBYTE(v23) = v11 != 1;
          WdLogSingleEntry1(2LL, v23 + 2);
          WdLogGlobalForLineNumber = 4253;
          WdLogSingleEntry1(3LL, -1073741811LL);
          WdLogGlobalForLineNumber = 2938;
          goto LABEL_43;
        }
        v25 = (const WCHAR **)(v24[5] + 48LL);
      }
      v26 = v58;
      v27 = *v25;
      v28 = 0;
      LODWORD(v29) = 0;
      if ( !v58[0] )
      {
        goto LABEL_49;
      }
      do
      {
        v30 = v29;
        if ( v58[(unsigned int)v29] != 92 )
        {
          v30 = v28;
        }
        v29 = (unsigned int)(v29 + 1);
        v28 = v30;
      }
      while ( v58[v29] );
      if ( !v30 )
      {
        goto LABEL_49;
      }
      if ( 2 * (unsigned __int64)v30 >= 0x208 )
      {
        _report_rangecheckfailure();
      }
      v58[v30] = 0;
      v31 = 2147483646LL;
      v32 = *v25;
      v33 = v59;
      v34 = 2147483646LL;
      v35 = 260LL;
      do
      {
        if ( !v34 )
        {
          goto LABEL_23;
        }
        if ( !*v32 )
        {
          break;
        }
        *v33++ = *v32++;
        --v34;
        --v35;
      }
      while ( v35 );
      if ( v35 )
      {
LABEL_23:
        *v33 = 0;
        v36 = 260LL;
        v37 = v59;
        do
        {
          if ( !*v37 )
          {
            break;
          }
          ++v37;
          --v36;
        }
        while ( v36 );
        DriverStorePath = v36 == 0 ? 0xC000000D : 0;
        if ( v36 )
        {
          v38 = L"\\";
          v39 = 2147483646LL;
          v40 = &v59[260 - v36];
          do
          {
            if ( !v39 )
            {
              break;
            }
            if ( !*v38 )
            {
              break;
            }
            *v40++ = *v38++;
            --v39;
            --v36;
          }
          while ( v36 );
          v41 = v40 - 1;
          if ( v36 )
          {
            v41 = v40;
          }
          DriverStorePath = v36 == 0 ? 0x80000005 : 0;
          *v41 = 0;
        }
        if ( DriverStorePath >= 0 )
        {
          v45 = 260LL;
          v46 = v59;
          do
          {
            if ( !*v46 )
            {
              break;
            }
            ++v46;
            --v45;
          }
          while ( v45 );
          DriverStorePath = v45 == 0 ? 0xC000000D : 0;
          if ( v45 )
          {
            v47 = v58;
            v48 = &v59[260 - v45];
            do
            {
              if ( !v31 )
              {
                break;
              }
              if ( !*v47 )
              {
                break;
              }
              *v48++ = *v47++;
              --v31;
              --v45;
            }
            while ( v45 );
            v43 = v48 - 1;
            if ( v45 )
            {
              v43 = v48;
            }
            DriverStorePath = v45 == 0 ? 0x80000005 : 0;
            *v43 = 0;
          }
          if ( DriverStorePath >= 0 )
          {
            v26 = &v58[v28 + 1];
            v27 = v59;
LABEL_49:
            QueryTable.Name = v26;
            QueryTable.Flags = 276;
            QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)DxgkpRegistryQueryRoutine;
            QueryTable.DefaultData = 0LL;
            QueryTable.EntryContext = a2 + 136;
            QueryTable.DefaultType = a2[132] << 24;
            QueryTable.DefaultLength = 0;
            v53 = 0LL;
            v54 = 0;
            v55 = 0LL;
            v56 = 0LL;
            v57 = 0LL;
            v44 = RtlQueryRegistryValuesEx(0, v27, &QueryTable, a2, 0LL);
            DriverStorePath = v44;
            if ( (int)(v44 + 0x80000000) >= 0 && v44 != STATUS_OBJECT_NAME_NOT_FOUND )
            {
              WdLogSingleEntry1(3LL, v44);
              WdLogGlobalForLineNumber = 3011;
            }
LABEL_36:
            if ( DriverStorePath == -2147483643 )
            {
              DriverStorePath = 0;
              v49 = *a2 - 2;
              a2[135] = 1;
              if ( v49 <= 1 || (a2[1] & 1) != 0 )
              {
                a2[134] += 16;
              }
              return (unsigned int)DriverStorePath;
            }
            if ( !DriverStorePath )
            {
              a2[135] = 0;
              return (unsigned int)DriverStorePath;
            }
LABEL_43:
            a2[135] = 2;
            return (unsigned int)DriverStorePath;
          }
        }
      }
      else
      {
        *(v33 - 1) = 0;
        DriverStorePath = -2147483643;
      }
      WdLogSingleEntry1(3LL, DriverStorePath);
      WdLogGlobalForLineNumber = 2984;
      goto LABEL_36;
    }
    if ( v11 - 2 > 1 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3055;
      goto LABEL_43;
    }
    if ( a2[132] || (v5 & 1) != 0 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3023;
      goto LABEL_43;
    }
    if ( v11 == 2 )
    {
      DriverStorePath = DpiGetDriverStorePath(v13, (unsigned __int16 *)a2 + 272, a2 + 134);
    }
    else
    {
      *(_OWORD *)P = 0LL;
      DriverStorePath = DpiGetDriverFullPath(v13, (UNICODE_STRING *)P);
      if ( DriverStorePath < 0 )
      {
LABEL_81:
        WdLogSingleEntry1(3LL, DriverStorePath);
        WdLogGlobalForLineNumber = 3049;
        goto LABEL_36;
      }
      v50 = RtlStringCbCopyUnicodeString(
              (unsigned __int16 *)a2 + 272,
              (unsigned int)*v12,
              (const struct _UNICODE_STRING *)P);
      DriverStorePath = v50;
      *v12 = LOWORD(P[0]);
      if ( v50 < 0 )
      {
        WdLogSingleEntry2(3LL, LOWORD(P[0]), v50);
        WdLogGlobalForLineNumber = 3041;
        DriverStorePath = -2147483643;
      }
      ExFreePoolWithTag(P[1], 0);
    }
    if ( DriverStorePath >= 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_81;
  }
  WdLogSingleEntry2(3LL, a3, -1073741811LL);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 2901;
  return result;
}

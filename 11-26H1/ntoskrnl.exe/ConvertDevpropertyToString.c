/*
 * XREFs of ConvertDevpropertyToString
 * Callers:
 *     ExpressionConvertToString
 * Callees:
 *     ConvertDevpropcompkeyToString
 *     Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCbCopyExW
 *     RtlStringCbPrintfExW
 */

__int64 __fastcall ConvertDevpropertyToString(__int64 a1, unsigned int a2, wchar_t *a3, unsigned int *a4)
{
  wchar_t *v4; // r13
  size_t v6; // r12
  int v7; // ebx
  size_t v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  const wchar_t *v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // rax
  unsigned int v31; // edx
  int v32; // r14d
  unsigned int v33; // r15d
  __int64 v34; // rcx
  __int16 *v35; // rdi
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  NTSTATUS v40; // eax
  bool v41; // zf
  double v42; // xmm0_8
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  const wchar_t *v48; // r8
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v54; // r15d
  unsigned int v55; // esi
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r12
  __int64 v59; // r14
  __int64 v61; // [rsp+38h] [rbp-59h]
  __int64 v62; // [rsp+40h] [rbp-51h]
  __int64 v63; // [rsp+48h] [rbp-49h]
  __int64 v64; // [rsp+50h] [rbp-41h]
  __int64 v65; // [rsp+58h] [rbp-39h]
  __int64 v66; // [rsp+60h] [rbp-31h]
  __int64 v67; // [rsp+68h] [rbp-29h]
  __int64 v68; // [rsp+70h] [rbp-21h]
  __int64 v69; // [rsp+78h] [rbp-19h]
  __int64 v70; // [rsp+80h] [rbp-11h]
  __int64 v71; // [rsp+88h] [rbp-9h]
  size_t cbDest; // [rsp+98h] [rbp+7h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd[9]; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned int v76; // [rsp+108h] [rbp+77h] BYREF
  unsigned int *v77; // [rsp+110h] [rbp+7Fh]

  v77 = a4;
  v4 = a3;
  v76 = 0;
  if ( a2 >= 2 )
  {
    *a3 = 0;
  }
  v6 = a2;
  cbDest = a2;
  ppszDestEnd[0] = a3;
  v7 = ConvertDevpropcompkeyToString(a1, a3, a2, &v76);
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741789 )
  {
    v8 = v76 - 2LL;
    if ( v6 >= v8 )
    {
      v6 += 2LL - v76;
      cbDest = v6;
      v4 += v8 >> 1;
      ppszDestEnd[0] = v4;
    }
    v9 = *(_DWORD *)(a1 + 32);
    if ( v9 > 0x1003 )
    {
      if ( v9 == 4109 )
      {
        v14 = L"GUID_ARRAY";
      }
      else
      {
        if ( v9 != 8210 )
        {
          return (unsigned int)-1073741811;
        }
        v14 = L"STRING_LIST";
      }
    }
    else if ( v9 == 4099 )
    {
      v14 = L"BINARY";
    }
    else if ( v9 > 0xD )
    {
      if ( v9 > 0x14 )
      {
        v25 = v9 - 21;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                if ( v28 != 1 )
                {
                  return (unsigned int)-1073741811;
                }
                v14 = L"STRING_INDIRECT";
              }
              else
              {
                v14 = L"NTSTATUS";
              }
            }
            else
            {
              v14 = L"ERROR";
            }
          }
          else
          {
            v14 = L"DEVPROPTYPE";
          }
        }
        else
        {
          v14 = L"DEVPROPKEY";
        }
      }
      else if ( v9 == 20 )
      {
        v14 = L"SECURITY_DESCRIPTOR_STRING";
      }
      else
      {
        v20 = v9 - 14;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                v24 = v23 - 1;
                if ( v24 )
                {
                  if ( v24 != 1 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  v14 = L"SECURITY_DESCRIPTOR";
                }
                else
                {
                  v14 = L"STRING";
                }
              }
              else
              {
                v14 = L"BOOLEAN";
              }
            }
            else
            {
              v14 = L"FILETIME";
            }
          }
          else
          {
            v14 = L"DATE";
          }
        }
        else
        {
          v14 = L"CURRENCY";
        }
      }
    }
    else if ( v9 == 13 )
    {
      v14 = L"GUID";
    }
    else if ( v9 > 6 )
    {
      v15 = v9 - 7;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                if ( v19 != 1 )
                {
                  return (unsigned int)-1073741811;
                }
                v14 = L"DECIMAL";
              }
              else
              {
                v14 = L"DOUBLE";
              }
            }
            else
            {
              v14 = L"FLOAT";
            }
          }
          else
          {
            v14 = L"UINT64";
          }
        }
        else
        {
          v14 = L"INT64";
        }
      }
      else
      {
        v14 = L"UINT32";
      }
    }
    else if ( v9 == 6 )
    {
      v14 = L"INT32";
    }
    else if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 != 1 )
              {
                return (unsigned int)-1073741811;
              }
              v14 = L"UINT16";
            }
            else
            {
              v14 = L"INT16";
            }
          }
          else
          {
            v14 = L"BYTE";
          }
        }
        else
        {
          v14 = L"SBYTE";
        }
      }
      else
      {
        v14 = L"NULL";
      }
    }
    else
    {
      v14 = L"EMPTY";
    }
    v29 = -1LL;
    v30 = -1LL;
    v7 = 0;
    do
    {
      ++v30;
    }
    while ( v14[v30] );
    v31 = a2;
    v32 = v76 + 2 + 2 * v30;
    v33 = v76 + 2 * v30;
    if ( v33 <= a2 )
    {
      v7 = RtlStringCbCopyExW(v4, v6, v14, ppszDestEnd, &cbDest, 0x400u);
      if ( v7 < 0 )
      {
        return (unsigned int)v7;
      }
      v4 = ppszDestEnd[0];
      v6 = cbDest;
      v31 = a2;
    }
    v34 = a1;
    if ( !*(_DWORD *)(a1 + 36) )
    {
      goto LABEL_154;
    }
    v35 = *(__int16 **)(a1 + 40);
    if ( !v35 )
    {
      goto LABEL_154;
    }
    v36 = *(_DWORD *)(a1 + 32);
    if ( v36 > 0x1003 )
    {
      if ( v36 != 4109 )
      {
        if ( v36 == 8210 )
        {
          while ( *v35 )
          {
            v56 = -1LL;
            do
            {
              ++v56;
            }
            while ( v35[v56] );
            v33 += 2 * v56 + 4;
            if ( v33 <= v31 )
            {
              v7 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"[%s]", v35);
              if ( v7 < 0 )
              {
                return (unsigned int)v7;
              }
              v4 = ppszDestEnd[0];
              v31 = a2;
            }
            v57 = -1LL;
            do
            {
              ++v57;
            }
            while ( v35[v57] );
            v6 = cbDest;
            v35 += v57 + 1;
          }
          goto LABEL_154;
        }
        goto LABEL_138;
      }
      goto LABEL_149;
    }
    if ( v36 == 4099 )
    {
      goto LABEL_154;
    }
    if ( v36 <= 0xD )
    {
      if ( v36 != 13 )
      {
        if ( v36 <= 6 )
        {
          if ( v36 != 6 )
          {
            if ( v36 )
            {
              v37 = v36 - 1;
              if ( v37 )
              {
                v38 = v37 - 1;
                if ( v38 )
                {
                  v39 = v38 - 1;
                  if ( v39 )
                  {
                    if ( v39 - 1 <= 1 )
                    {
                      v33 = v32 + 14;
                      if ( v32 + 14 <= v31 )
                      {
                        v40 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(0x%.4x)", *v35);
                        goto LABEL_92;
                      }
LABEL_154:
                      v55 = a2;
LABEL_155:
                      if ( v77 )
                      {
                        *v77 = v33;
                      }
                      if ( v33 > v55 )
                      {
                        return (unsigned int)-1073741789;
                      }
                      return (unsigned int)v7;
                    }
LABEL_138:
                    v7 = -1073741811;
                    goto LABEL_154;
                  }
                }
                v33 = v32 + 10;
                if ( v32 + 10 > v31 )
                {
                  goto LABEL_154;
                }
                v40 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(0x%.2x)", *(unsigned __int8 *)v35);
LABEL_92:
                v7 = v40;
                if ( v40 < 0 )
                {
                  return (unsigned int)v7;
                }
                goto LABEL_154;
              }
            }
            return (unsigned int)-1073741811;
          }
LABEL_134:
          v33 = v32 + 22;
          if ( v32 + 22 > v31 )
          {
            goto LABEL_154;
          }
          v40 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(0x%.8x)", *(_DWORD *)v35);
          goto LABEL_92;
        }
        switch ( v36 )
        {
          case 7u:
            goto LABEL_134;
          case 8u:
          case 9u:
            v33 = v32 + 38;
            if ( v32 + 38 > v31 )
            {
              goto LABEL_154;
            }
            v40 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(0x%.16I64x)", *(_QWORD *)v35);
            goto LABEL_92;
          case 0xAu:
          case 0xBu:
            v33 = v32 + 30;
            if ( v32 + 30 > v31 )
            {
              goto LABEL_154;
            }
            if ( v36 == 10 )
            {
              v42 = *(float *)v35;
            }
            else
            {
              v42 = *(double *)v35;
            }
            v40 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(%.6e)", v42);
            goto LABEL_92;
        }
        v41 = v36 == 12;
LABEL_115:
        if ( v41 )
        {
          goto LABEL_154;
        }
        goto LABEL_138;
      }
LABEL_149:
      v58 = 0LL;
      do
      {
        v33 += 80;
        if ( v33 <= v31 )
        {
          v59 = *(_QWORD *)(v34 + 40);
          LODWORD(v71) = *(unsigned __int8 *)(v58 + v59 + 15);
          LODWORD(v70) = *(unsigned __int8 *)(v58 + v59 + 14);
          LODWORD(v69) = *(unsigned __int8 *)(v58 + v59 + 13);
          LODWORD(v68) = *(unsigned __int8 *)(v58 + v59 + 12);
          LODWORD(v67) = *(unsigned __int8 *)(v58 + v59 + 11);
          LODWORD(v66) = *(unsigned __int8 *)(v58 + v59 + 10);
          LODWORD(v65) = *(unsigned __int8 *)(v58 + v59 + 9);
          LODWORD(v64) = *(unsigned __int8 *)(v58 + v59 + 8);
          LODWORD(v63) = *(unsigned __int16 *)(v58 + v59 + 6);
          LODWORD(v62) = *(unsigned __int16 *)(v58 + v59 + 4);
          LODWORD(v61) = *(_DWORD *)(v58 + v59);
          v7 = RtlStringCbPrintfExW(
                 v4,
                 cbDest,
                 ppszDestEnd,
                 &cbDest,
                 0x400u,
                 L"({%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x})",
                 v61,
                 v62,
                 v63,
                 v64,
                 v65,
                 v66,
                 v67,
                 v68,
                 v69,
                 v70,
                 v71);
          if ( v7 < 0 )
          {
            return (unsigned int)v7;
          }
          v4 = ppszDestEnd[0];
          v31 = a2;
          v34 = a1;
        }
        v58 += 16LL;
      }
      while ( v58 < *(unsigned int *)(v34 + 36) );
      goto LABEL_154;
    }
    if ( v36 > 0x14 )
    {
      v49 = v36 - 21;
      if ( !v49 )
      {
        goto LABEL_154;
      }
      v50 = v49 - 1;
      if ( !v50 )
      {
        goto LABEL_134;
      }
      v51 = v50 - 1;
      if ( !v51 )
      {
        goto LABEL_134;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        goto LABEL_134;
      }
      if ( v52 != 1 )
      {
        goto LABEL_138;
      }
    }
    else if ( v36 != 20 )
    {
      v43 = v36 - 14;
      if ( !v43 )
      {
        goto LABEL_154;
      }
      v44 = v43 - 1;
      if ( !v44 )
      {
        goto LABEL_154;
      }
      v45 = v44 - 1;
      if ( !v45 )
      {
        goto LABEL_154;
      }
      v46 = v45 - 1;
      if ( !v46 )
      {
        v48 = L"(TRUE)";
        if ( *(_BYTE *)v35 != 0xFF )
        {
          v48 = L"(FALSE)";
        }
        do
        {
          ++v29;
        }
        while ( v48[v29] );
        v33 = v32 + 2 * (v29 - 1);
        if ( v33 > v31 )
        {
          goto LABEL_154;
        }
        v40 = RtlStringCbCopyExW(v4, v6, v48, ppszDestEnd, &cbDest, 0x400u);
        goto LABEL_92;
      }
      v47 = v46 - 1;
      if ( v47 )
      {
        v41 = v47 == 1;
        goto LABEL_115;
      }
    }
    IsEnabledDeviceUsageNoInline = Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline();
    do
    {
      ++v29;
    }
    while ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2 * v29) );
    v54 = v29 + 1;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v54 = v29 - 1;
    }
    v55 = a2;
    v33 = v32 + 2 * v54;
    if ( v33 > a2 )
    {
      goto LABEL_155;
    }
    v7 = RtlStringCbPrintfExW(v4, v6, ppszDestEnd, &cbDest, 0x400u, L"(%s)", *(_QWORD *)(a1 + 40));
    if ( v7 >= 0 )
    {
      goto LABEL_155;
    }
  }
  return (unsigned int)v7;
}

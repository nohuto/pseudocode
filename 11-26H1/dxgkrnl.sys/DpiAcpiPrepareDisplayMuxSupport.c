/*
 * XREFs of DpiAcpiPrepareDisplayMuxSupport
 * Callers:
 *     DpiFdoIsMdmDeviceAndOwnsMux
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ?DpiAcpiDoesDepContainMux@@YAEPEAU_FDO_CONTEXT@@PEAU_ACPI_EVAL_OUTPUT_BUFFER_V1@@@Z
 *     ?RtlStringCchCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     DpiAcpiEvalAcpiMethodEx
 *     DpiAcpiPrepareAcpiEnumChildCache
 *     memset
 */

__int64 __fastcall DpiAcpiPrepareDisplayMuxSupport(struct _FDO_CONTEXT *a1)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 result; // rax
  __int64 v5; // rax
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // r11
  int v15; // eax
  int v16; // r10d
  __int64 v17; // rdx
  bool v18; // cf
  __int64 v19; // r9
  int v20; // eax
  int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _ACPI_EVAL_OUTPUT_BUFFER_V1 v24[8]; // [rsp+70h] [rbp-90h] BYREF

  v22 = 0LL;
  memset(v24, 0, 148);
  DestinationString = 0LL;
  *(_OWORD *)v21 = 0LL;
  if ( !*((_BYTE *)a1 + 6400) )
  {
    *((_BYTE *)a1 + 6400) = 1;
    v2 = DpiAcpiPrepareAcpiEnumChildCache((__int64)a1);
    v3 = v2;
    if ( v2 < 0 )
    {
      WdLogSingleEntry1(2LL, v2);
      result = v3;
      WdLogGlobalForLineNumber = 1143;
      return result;
    }
    v5 = *((_QWORD *)a1 + 428);
    if ( *(_DWORD *)(v5 + 4) > 1u )
    {
      v6 = 1;
      v7 = v5 + 8;
      do
      {
        v8 = v7 + *(unsigned int *)(v7 + 4);
        v7 = v8 + 8;
        if ( (*(_BYTE *)(v8 + 8) & 1) != 0 )
        {
          v9 = v8 + 16;
          RtlInitAnsiString(&DestinationString, (PCSZ)(v8 + 16));
          v10 = *((_QWORD *)a1 + 3);
          v22 = 1LL;
          BYTE1(v21[2]) = 0;
          HIWORD(v21[2]) = 0;
          v21[3] = 0;
          strcpy((char *)v21, "AeiCDMID");
          v12 = DpiAcpiEvalAcpiMethodEx(v10, (const void **)&DestinationString, v21, v11, v24, 0x94u, 1);
          if ( v12 == -1073741772 )
          {
            WdLogSingleEntry1(4LL, -1073741772LL);
            WdLogGlobalForLineNumber = 1205;
          }
          else if ( v12 >= 0 )
          {
            if ( v24[0].Signature != 1114596673 || v24[0].Count != 1 || v24[0].Argument[0].Type != 1 )
            {
              WdLogSingleEntry1(2LL, -1072431089LL);
              WdLogGlobalForLineNumber = 1223;
              goto LABEL_24;
            }
            v13 = RtlStringCchCopyA((char *)a1 + 6128, 0x80uLL, (char *)v24[0].Argument[0].Data);
            if ( v13 >= 0 )
            {
              v15 = RtlStringCchCopyA(
                      (char *)a1 + 6256,
                      v14,
                      &DestinationString.Buffer[*DestinationString.Buffer == 92]);
              if ( v15 >= 0 )
              {
                v17 = *((_QWORD *)a1 + 428);
                *((_DWORD *)a1 + 1597) += v16;
                *((_QWORD *)a1 + 799) = v9;
                RtlInitAnsiString(&DestinationString, (PCSZ)(v17 + 16));
                v22 = 0LL;
                *(_OWORD *)v21 = 0LL;
                v21[0] = 1130980673;
                v18 = *((_BYTE *)a1 + 2716) != 0;
                LOWORD(v22) = 1;
                v21[1] = v18 ? 1346716755 : 1346716767;
                v20 = DpiAcpiEvalAcpiMethodEx(
                        *((_QWORD *)a1 + 3),
                        (const void **)&DestinationString,
                        v21,
                        v19,
                        v24,
                        0x94u,
                        1);
                if ( v20 < 0 )
                {
                  WdLogSingleEntry1(2LL, v20);
                  WdLogGlobalForLineNumber = 1305;
LABEL_22:
                  *((_DWORD *)a1 + 1531) = 5;
                  goto LABEL_24;
                }
                if ( !DpiAcpiDoesDepContainMux(a1, v24) )
                {
                  WdLogSingleEntry1(2LL, -1072431089LL);
                  WdLogGlobalForLineNumber = 1317;
                  goto LABEL_22;
                }
              }
              else
              {
                *((_BYTE *)a1 + 6128) = 0;
                WdLogSingleEntry1(2LL, v15);
                WdLogGlobalForLineNumber = 1263;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v13);
              WdLogGlobalForLineNumber = 1239;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v12);
            WdLogGlobalForLineNumber = 1213;
          }
        }
LABEL_24:
        ++v6;
      }
      while ( v6 < *(_DWORD *)(*((_QWORD *)a1 + 428) + 4LL) );
    }
  }
  return 0LL;
}

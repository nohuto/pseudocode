/*
 * XREFs of HvpApplyLegacyLogFile
 * Callers:
 *     HvApplyLogFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvpApplyLogEntryDataToFileBackedHive
 *     HvpGenerateLogMetadata
 *     HvpIsMetadataArrayCoherent
 *     HvpUpdateRecoveryVector
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpApplyLegacyLogFile(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        RTL_BITMAP *a7)
{
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // ebx
  ULONG v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned int v15; // r14d
  unsigned int v16; // r15d
  unsigned int v18; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-51h]
  _DWORD BitMapHeader[5]; // [rsp+44h] [rbp-4Dh] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-9h]

  v23 = a6;
  BugCheckParameter2 = a4;
  v26 = 0LL;
  v9 = a1[10];
  v10 = *(_QWORD *)(a2 + 16);
  v20 = v9 >> 12;
  BitMapHeader[0] = 0;
  BitMapHeader[2] = 0;
  v19 = 0LL;
  v24 = 0LL;
  v18 = 0;
  v25 = 0LL;
  v11 = guard_dispatch_icall_no_overrides(v10, 512LL, (v9 >> 12) + 4, &v19);
  if ( v11 >= 0 )
  {
    if ( *v19 == 1414678852 )
    {
      BitMapHeader[1] = a1[10] >> 9;
      *(_QWORD *)&BitMapHeader[3] = v19 + 1;
      v12 = RtlNumberOfSetBits((PRTL_BITMAP)&BitMapHeader[1]);
      if ( v12 )
      {
        HvpGenerateLogMetadata((PRTL_BITMAP)&BitMapHeader[1], 0LL, &v18);
        v13 = guard_dispatch_icall_no_overrides(8 * v18, 0LL, 859000131LL);
        v14 = v13;
        if ( v13 )
        {
          v15 = v12 << 9;
          HvpGenerateLogMetadata((PRTL_BITMAP)&BitMapHeader[1], v13, &v18);
          v16 = v18;
          LODWORD(v25) = a1[10];
          LODWORD(v24) = 1162638920;
          DWORD1(v25) = v18;
          DWORD1(v24) = v15 + 8 * (v18 + 5);
          if ( HvpIsMetadataArrayCoherent((unsigned int *)&v24, v14, v18) )
          {
            v11 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 16), (v20 + 1027) & 0xFFFFFE00, v15, &v19);
            if ( v11 >= 0 )
            {
              v11 = HvpApplyLogEntryDataToFileBackedHive(
                      BugCheckParameter2,
                      (__int64)&v24,
                      v14,
                      (__int64)v19,
                      v15,
                      BitMapHeader);
              if ( v11 >= 0 )
              {
                if ( (BYTE8(v24) & 1) != 0 )
                {
                  a1[36] |= 1u;
                }
                if ( a7 )
                {
                  HvpUpdateRecoveryVector(v14, v16, a7);
                }
                v11 = 1073741833;
              }
            }
          }
          else
          {
            v11 = -1073741492;
          }
          guard_dispatch_icall_no_overrides(v14, 8 * v16);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        return 0;
      }
    }
    else if ( BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0 )
    {
      a1[1022] |= 4u;
      return 1073741833;
    }
    else
    {
      return (unsigned int)-1073741492;
    }
  }
  return (unsigned int)v11;
}

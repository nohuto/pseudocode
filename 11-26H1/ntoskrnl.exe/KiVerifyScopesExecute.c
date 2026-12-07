/*
 * XREFs of KiVerifyScopesExecute
 * Callers:
 *     <none>
 * Callees:
 *     KiVerifyPdata
 *     KiVerifyXcpt0
 *     KiVerifyXcpt1
 *     KiVerifyXcpt10
 *     KiVerifyXcpt11
 *     KiVerifyXcpt12
 *     KiVerifyXcpt13
 *     KiVerifyXcpt14
 *     KiVerifyXcpt15
 *     KiVerifyXcpt3
 *     KiVerifyXcpt4
 *     KiVerifyXcpt5
 *     KiVerifyXcpt6
 *     KiVerifyXcpt7
 *     KiVerifyXcpt8
 *     KiVerifyXcpt9
 */

void __fastcall KiVerifyScopesExecute(PVOID Parameter)
{
  int v1; // ebx
  ULONG_PTR BugCheckParameter4; // rdx
  int i; // edi
  unsigned __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  ULONG_PTR v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = KiVerifyPass;
  v6 = 0LL;
  BugCheckParameter4 = 0LL;
  v5 = 0LL;
  v4 = 0xFEFFFFFFFFFFFFFFuLL;
  v7 = 0LL;
  while ( v1 )
  {
    LODWORD(v5) = (v1 & 1) == 0;
    for ( i = 0; i < 15; ++i )
    {
      *(_QWORD *)((char *)&v5 + 4) = 0LL;
      ((void (__fastcall *)(__int64))KiVerifyXcptRoutines[i])((__int64)&v4);
      if ( !DWORD2(v5) )
      {
        KeBugCheckEx(0x14Du, i, v1, SDWORD1(v5), 0LL);
      }
      BugCheckParameter4 = __ROL8__(v6 ^ SDWORD1(v5), BYTE4(v5) & 0x3F);
      v6 = BugCheckParameter4;
    }
    --v1;
  }
  if ( BugCheckParameter4 != 0x7493D5224FA9E69ALL )
  {
    KeBugCheckEx(0x14Du, 0xFFFFFFFFuLL, 0LL, 0x7493D5224FA9E69AuLL, BugCheckParameter4);
  }
  KiVerifyPdata((ULONG_PTR)PsNtosImageBase);
  KiVerifyPdata((ULONG_PTR)PsHalImageBase);
}

/*
 * XREFs of ExpGetLicenseTamperState
 * Callers:
 *     ExGetLicenseTamperState
 *     ExSetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1408459F0
 *     sub_140846990
 *     sub_140846A10
 * Callees:
 *     ExpLicUpdateChecksum
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     RtlULongLongToULong
 */

__int64 __fastcall ExpGetLicenseTamperState(__int64 a1, _DWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  bool v4; // zf
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h]
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int128 v18; // [rsp+70h] [rbp-10h]
  ULONG pulResult; // [rsp+90h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 46832) == 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( v4 )
  {
    result = *(unsigned int *)(a1 + 46988);
    *a2 = result;
  }
  else
  {
    result = ntoskrnl_21(a1, &v16, a3, a4);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result == -1073741275 )
      {
        v8 = *(_QWORD *)(a1 + 46832);
        result = 0LL;
        HIDWORD(v13) = 0;
        *(_DWORD *)((char *)&v15 + 9) = 0;
        *(_WORD *)((char *)&v15 + 13) = 0;
        HIBYTE(v15) = 0;
        if ( v8 )
        {
          v9 = *(unsigned int *)(a1 + 46824);
          if ( !(_DWORD)v9 || a1 != -24 )
          {
            *(_QWORD *)&v13 = 0LL;
            v14 = 0uLL;
            DWORD2(v13) = 4;
            *(_QWORD *)&v15 = 0LL;
            BYTE8(v15) = 1;
            if ( (unsigned int)ExpLicUpdateChecksum(v8 + 20, v9, &v13)
              || (_DWORD)v10
              && (RtlULongLongToULong(16 * v10, &pulResult) || (unsigned int)ExpLicUpdateChecksum(v12, v11, &v13)) )
            {
              *(_QWORD *)&v13 = 0LL;
              DWORD2(v13) = 4;
            }
            v16 = v13;
            DWORD2(v16) = 4;
            v17 = v14;
            v18 = v15;
            result = ntoskrnl_20(a1, (__int64)&v16, -1, 0LL);
          }
        }
      }
      *a2 = 4;
    }
    else
    {
      result = DWORD2(v16);
      *a2 = DWORD2(v16);
    }
  }
  return result;
}

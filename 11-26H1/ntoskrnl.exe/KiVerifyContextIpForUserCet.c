/*
 * XREFs of KiVerifyContextIpForUserCet
 * Callers:
 *     KeVerifyContextIpForUserCet
 *     KeVerifyContextRecord
 *     KiContinuePreviousModeUser
 * Callees:
 *     ProbeForRead
 *     RtlGetImageBaseAndLoadConfig
 *     RtlReadULong64FromUser
 *     RtlVerifyUserUnwindTarget
 */

__int64 __fastcall KiVerifyContextIpForUserCet(__int64 a1, __int64 a2, unsigned int *a3, char a4, __int64 *a5)
{
  char *v8; // r14
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // r8d
  __int64 v14; // rax
  int ImageBaseAndLoadConfig; // eax
  char v16; // cl
  _DWORD *v17; // rsi
  volatile void *Address[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]

  v8 = *(char **)(a2 + 248);
  if ( (unsigned __int64)(v8 - 0x10000) > 0x7FFFFFFDFFFFLL )
  {
    return 3221227018LL;
  }
  for ( i = *(_QWORD *)(a1 + 40); (*(_BYTE *)(i + 8) & 1) != 0; i = *(_QWORD *)(i + 40) )
  {
    ;
  }
  v11 = 400LL;
  if ( KiFredEnabled )
  {
    v11 = 416LL;
  }
  if ( v8 == *(char **)(i - v11 + 360) )
  {
    return 0LL;
  }
  v12 = *a5;
  v13 = *a3;
  if ( v13 <= 1 )
  {
    goto LABEL_26;
  }
  if ( v13 == 2 )
  {
    return RtlVerifyUserUnwindTarget(v8, 2, 0LL);
  }
  if ( v13 != 3 )
  {
    return 3221225485LL;
  }
LABEL_26:
  if ( !v12 )
  {
    v14 = __readmsr(0x6A7u);
    v12 = KiUserCetPl3SspCanonicalizeMask ? v14 & KiUserCetPl3SspCanonicalizeMask : v14;
    if ( !v12 )
    {
      return 0LL;
    }
  }
  if ( !v13 && v8 == (char *)qword_140FC2570 )
  {
    *a3 = 1;
  }
  *(_OWORD *)Address = 0LL;
  v19 = 0LL;
  if ( *a3 || (result = RtlVerifyUserUnwindTarget(v8, 0, (__int64)Address), (int)result < 0) )
  {
    if ( !a4 || *a3 == 1 )
    {
      goto LABEL_22;
    }
    if ( (_BYTE)v19 )
    {
      goto LABEL_39;
    }
    ImageBaseAndLoadConfig = RtlGetImageBaseAndLoadConfig(v8, Address, &Address[1]);
    v16 = v19;
    if ( ImageBaseAndLoadConfig >= 0 )
    {
      v16 = 1;
    }
    if ( v16 )
    {
LABEL_39:
      if ( !Address[0] )
      {
        return 0LL;
      }
      v17 = Address[1];
      ProbeForRead(Address[1], 0x118uLL, 1u);
      if ( v17 && *v17 >= 0x118u && (v17[36] & 0x400000) != 0 )
      {
        goto LABEL_18;
      }
      return 0LL;
    }
    else
    {
LABEL_22:
      do
      {
LABEL_18:
        if ( (char *)RtlReadULong64FromUser(v12) == v8 )
        {
          *a5 = v12 + 8;
          return 0LL;
        }
        v12 += 8LL;
      }
      while ( (v12 & 0xFFF) != 0 || (*(_DWORD *)(a1 + 1440) & 1) == 0 );
      return 3221225547LL;
    }
  }
  return result;
}

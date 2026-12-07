/*
 * XREFs of AslStringPatternMatchExW
 * Callers:
 *     AslpProcessMatchRegNode
 *     AslStringPatternMatchExW
 *     AslStringPatternMatchW
 *     KseLookupHardwareId
 *     SdbpCheckAttribute
 *     SdbpCheckMatchingRegistryValue
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmIsUserAddress
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlUpcaseUnicodeChar
 *     RtlWideStringLengthFromUser
 */

__int64 __fastcall AslStringPatternMatchExW(unsigned __int16 *a1, WCHAR *a2)
{
  unsigned int v4; // r13d
  WCHAR *v5; // rdi
  int v6; // r15d
  WCHAR *p_Destination; // rsi
  PVOID v8; // r12
  SIZE_T v9; // rbx
  WCHAR *v10; // rax
  __int64 v11; // rax
  size_t v12; // r12
  WCHAR *Pool2; // rax
  WCHAR v14; // cx
  int v15; // edx
  _QWORD *CurrentServerSiloGlobals; // rax
  __int16 v17; // dx
  unsigned __int64 v18; // r10
  WCHAR v19; // r14
  __int64 v20; // rbx
  WCHAR v22; // bx
  int Destination; // [rsp+30h] [rbp-68h] BYREF
  int v24; // [rsp+34h] [rbp-64h]
  PVOID v25; // [rsp+38h] [rbp-60h]
  unsigned __int16 *v26; // [rsp+40h] [rbp-58h]
  WCHAR *v27; // [rsp+48h] [rbp-50h]
  PVOID P; // [rsp+50h] [rbp-48h]

  v4 = 0;
  v26 = 0LL;
  P = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  Destination = 0;
  v6 = 0;
  if ( MmIsUserAddress(a1) )
  {
    v11 = 2 * RtlWideStringLengthFromUser(a1);
    v12 = v11 + 2;
    if ( v11 == 2 )
    {
      RtlCopyFromUser(&Destination, a1, v12);
      p_Destination = (WCHAR *)&Destination;
      v26 = (unsigned __int16 *)&Destination;
    }
    else
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v11 + 2, 'tpPA');
      p_Destination = Pool2;
      v26 = Pool2;
      if ( !Pool2 )
      {
        v6 = -1073741801;
        v24 = -1073741801;
        v8 = v25;
        goto LABEL_14;
      }
      P = Pool2;
      RtlCopyFromUser(Pool2, a1, v12);
    }
  }
  else
  {
    p_Destination = a1;
    v26 = a1;
  }
  if ( !MmIsUserAddress(a2) )
  {
    v5 = a2;
    v27 = a2;
LABEL_5:
    v8 = v25;
    goto LABEL_14;
  }
  v9 = 2 * RtlWideStringLengthFromUser(a2) + 2;
  v10 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'tpPA');
  v5 = v10;
  v27 = v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    v24 = -1073741801;
    goto LABEL_5;
  }
  v8 = v10;
  v25 = v10;
  RtlCopyFromUser(v10, a2, v9);
LABEL_14:
  if ( v6 < 0 )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
    v14 = *p_Destination;
    if ( !*p_Destination && !*v5 )
    {
      break;
    }
    if ( v14 == 63 )
    {
      goto LABEL_28;
    }
    if ( v14 != 42 )
    {
      v19 = *v5;
      if ( v14 != *v5 )
      {
        v22 = RtlUpcaseUnicodeChar(v14);
        if ( v22 != RtlUpcaseUnicodeChar(v19) )
        {
          goto LABEL_35;
        }
      }
LABEL_28:
      ++p_Destination;
      goto LABEL_25;
    }
    v15 = p_Destination[1];
    if ( v15 == 42 )
    {
      ++p_Destination;
    }
    else
    {
      if ( !(_WORD)v15 )
      {
        break;
      }
      if ( (_WORD)v15 == *v5 )
      {
        goto LABEL_46;
      }
      PsGetCurrentServerSiloGlobals();
      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
      if ( (unsigned int)v18 >= 0x61 )
      {
        if ( (unsigned int)v18 > 0x7A )
        {
          v20 = CurrentServerSiloGlobals[150];
          if ( v20 && (unsigned __int16)v18 >= 0xC0u )
          {
            LOWORD(v18) = *(_WORD *)(v20
                                   + 2
                                   * ((v18 & 0xF)
                                    + *(unsigned __int16 *)(v20
                                                          + 2LL
                                                          * (((unsigned __int8)v18 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v18 >> 8))))))
                        + v18;
          }
        }
        else
        {
          LOWORD(v18) = v18 - 32;
        }
      }
      if ( v17 == (_WORD)v18 )
      {
LABEL_46:
        if ( (unsigned int)AslStringPatternMatchExW(p_Destination + 1, v5, 0LL, 0LL) )
        {
          break;
        }
      }
LABEL_25:
      if ( !*v5 )
      {
        goto LABEL_35;
      }
      ++v5;
    }
  }
  v4 = 1;
LABEL_35:
  if ( P )
  {
    ExFreePoolWithTag(P, 'tpPA');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'tpPA');
  }
  return v4;
}

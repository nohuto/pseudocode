/*
 * XREFs of RtlVerifyVersionInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlGetVersion
 *     RtlpVerCompare
 *     RtlpVerGetConditionMask
 */

NTSTATUS RtlVerifyVersionInfo(PVOID VersionInformation, ULONG TypeMask, ULONGLONG ConditionMask)
{
  char v4; // si
  NTSTATUS result; // eax
  bool v7; // al
  int v8; // edi
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13; // r15
  unsigned int i; // r11d
  int v15; // edi
  int v16; // eax
  bool v17[16]; // [rsp+30h] [rbp-D0h] BYREF
  int VersionInformationa; // [rsp+40h] [rbp-C0h] BYREF
  int v19[68]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v20; // [rsp+154h] [rbp+54h]
  unsigned __int16 v21; // [rsp+156h] [rbp+56h]
  unsigned __int16 v22; // [rsp+158h] [rbp+58h]
  unsigned __int8 v23; // [rsp+15Ah] [rbp+5Ah]

  v4 = TypeMask;
  if ( !TypeMask )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_thunk_772440563353939046(v19, 0, 0x118uLL);
  VersionInformationa = 284;
  result = RtlGetVersion(&VersionInformationa);
  if ( !result )
  {
    if ( (v4 & 0x40) != 0 && *((_WORD *)VersionInformation + 140) )
    {
      v13 = 0;
      for ( i = 0; i < 0x10; ++i )
      {
        v15 = 1 << i;
        if ( (*((unsigned __int16 *)VersionInformation + 140) & (1 << i)) != 0 )
        {
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v16 = RtlpVerGetConditionMask(ConditionMask, 0x40u) - 6;
          if ( v16 )
          {
            if ( v16 != 1 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( (v22 & (unsigned __int16)v15) != 0 )
            {
              v13 = 1;
            }
          }
          else if ( (v22 & (unsigned __int16)v15) == 0 )
          {
            return STATUS_REVISION_MISMATCH;
          }
        }
      }
      if ( (unsigned int)RtlpVerGetConditionMask(ConditionMask, 0x40u) == 7 && !v13 )
      {
        return STATUS_REVISION_MISMATCH;
      }
    }
    v7 = 1;
    v17[0] = 1;
    v8 = 1;
    if ( (v4 & 2) != 0 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
      {
        v8 = (unsigned __int8)(ConditionMask >> 4);
      }
      else
      {
        v8 = RtlpVerGetConditionMask(ConditionMask, 2u);
      }
      v9 = !RtlpVerCompare(v8, *((_DWORD *)VersionInformation + 1), v19[0], v17, 0);
      v7 = v17[0];
      if ( v9 )
      {
        if ( !v17[0] )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      else if ( !v17[0] )
      {
        goto LABEL_27;
      }
    }
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_14;
    }
    if ( v8 == 1 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
      {
        v8 = (unsigned __int8)(ConditionMask >> 2);
      }
      else
      {
        v8 = RtlpVerGetConditionMask(ConditionMask, 1u);
      }
    }
    v9 = !RtlpVerCompare(v8, *((_DWORD *)VersionInformation + 2), v19[1], v17, 1);
    v7 = v17[0];
    if ( v9 )
    {
      if ( !v17[0] )
      {
        return STATUS_REVISION_MISMATCH;
      }
    }
    else
    {
LABEL_14:
      if ( !v7 )
      {
        goto LABEL_27;
      }
    }
    if ( (v4 & 0x20) != 0 )
    {
      if ( v8 == 1 )
      {
        if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
        {
          v8 = 0;
        }
        else
        {
          v8 = RtlpVerGetConditionMask(ConditionMask, 0x20u);
        }
      }
      if ( !RtlpVerCompare(v8, *((unsigned __int16 *)VersionInformation + 138), v20, v17, 0) )
      {
        if ( !v17[0] )
        {
          return STATUS_REVISION_MISMATCH;
        }
        goto LABEL_22;
      }
      v7 = v17[0];
    }
    if ( v7 )
    {
LABEL_22:
      if ( (v4 & 0x10) != 0 )
      {
        if ( v8 == 1 )
        {
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            v8 = 0;
          }
          else
          {
            v8 = RtlpVerGetConditionMask(ConditionMask, 0x10u);
          }
        }
        if ( !RtlpVerCompare(v8, *((unsigned __int16 *)VersionInformation + 139), v21, v17, 1) )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
    }
LABEL_27:
    if ( (v4 & 4) == 0
      || ((ConditionMask & 0x8000000000000000uLL) == 0LL
        ? (v10 = BYTE2(ConditionMask))
        : (v10 = RtlpVerGetConditionMask(ConditionMask, 4u)),
          RtlpVerCompare(v10, *((_DWORD *)VersionInformation + 3), v19[2], v17, 0)) )
    {
      if ( (v4 & 8) == 0
        || ((ConditionMask & 0x8000000000000000uLL) == 0LL
          ? (v11 = 0)
          : (v11 = RtlpVerGetConditionMask(ConditionMask, 8u)),
            RtlpVerCompare(v11, *((_DWORD *)VersionInformation + 4), v19[3], v17, 0)) )
      {
        if ( v4 >= 0 )
        {
          return 0;
        }
        if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
        {
          v12 = 0;
        }
        else
        {
          v12 = RtlpVerGetConditionMask(ConditionMask, 0x80u);
        }
        return !RtlpVerCompare(v12, *((unsigned __int8 *)VersionInformation + 282), v23, v17, 0) ? 0xC0000059 : 0;
      }
    }
    return STATUS_REVISION_MISMATCH;
  }
  return result;
}

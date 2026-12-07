/*
 * XREFs of RtlSwitchedVVI
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpVerCompare
 *     RtlpVerGetConditionMask
 *     SwitchedRtlGetVersion
 */

DWORD RtlSwitchedVVI(PRTL_OSVERSIONINFOEXW VersionInfo, DWORD TypeMask, ULONGLONG ConditionMask)
{
  char v4; // bl
  DWORD result; // eax
  bool v7; // cl
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // ecx
  char v11; // r8
  ULONGLONG v12; // rdi
  signed int dwMajorVersion; // r8d
  bool v14; // zf
  bool v15; // al
  int v16; // eax
  bool v17; // al
  DWORD v18; // ecx
  int wSuiteMask; // r14d
  int v20; // r15d
  char v21; // r12
  unsigned int v22; // r11d
  int v23; // edi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  bool v27[16]; // [rsp+30h] [rbp-168h] BYREF
  int v28; // [rsp+40h] [rbp-158h] BYREF
  _DWORD v29[68]; // [rsp+44h] [rbp-154h] BYREF
  unsigned __int16 v30; // [rsp+154h] [rbp-44h]
  unsigned __int16 v31; // [rsp+156h] [rbp-42h]
  unsigned __int16 v32; // [rsp+158h] [rbp-40h]
  unsigned __int8 v33; // [rsp+15Ah] [rbp-3Eh]

  v4 = TypeMask;
  if ( !TypeMask )
  {
    return -1073741811;
  }
  memset_thunk_772440563353939046(v29, 0, 0x118uLL);
  v28 = 284;
  result = SwitchedRtlGetVersion(&v28);
  if ( !result )
  {
    if ( (v4 & 0x40) == 0 )
    {
      goto LABEL_4;
    }
    wSuiteMask = VersionInfo->wSuiteMask;
    if ( !(_WORD)wSuiteMask )
    {
      goto LABEL_4;
    }
    v20 = v32;
    v21 = 0;
    v22 = 0;
    while ( 1 )
    {
      if ( v22 >= 0x10 )
      {
        if ( (unsigned int)RtlpVerGetConditionMask(ConditionMask, 0x40u) == 7 && !v21 )
        {
          return -1073741735;
        }
LABEL_4:
        v7 = 1;
        v27[0] = 1;
        if ( (v4 & 2) == 0 )
        {
          LODWORD(v12) = 1;
          goto LABEL_23;
        }
        if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
        {
          LODWORD(v12) = (unsigned __int8)(ConditionMask >> 4);
        }
        else
        {
          v8 = 2;
          v9 = 0;
          do
          {
            v10 = v8;
            v11 = v9;
            v8 >>= 1;
            ++v9;
          }
          while ( v10 >= 2 );
          v12 = (ConditionMask >> (3 * v11)) & 7;
        }
        dwMajorVersion = VersionInfo->dwMajorVersion;
        v7 = dwMajorVersion == v29[0];
        v27[0] = dwMajorVersion == v29[0];
        if ( (_DWORD)v12 != 3 )
        {
          switch ( (_DWORD)v12 )
          {
            case 1:
              if ( dwMajorVersion != v29[0] )
              {
                goto LABEL_21;
              }
              goto LABEL_23;
            case 2:
              if ( dwMajorVersion >= v29[0] )
              {
                goto LABEL_21;
              }
              break;
            case 4:
              if ( dwMajorVersion <= v29[0] )
              {
                goto LABEL_21;
              }
              break;
            case 5:
              v14 = dwMajorVersion == v29[0];
              if ( dwMajorVersion < v29[0] )
              {
                goto LABEL_21;
              }
LABEL_11:
              if ( v14 )
              {
                goto LABEL_23;
              }
              break;
            default:
              goto LABEL_21;
          }
          goto LABEL_12;
        }
        v14 = dwMajorVersion == v29[0];
        if ( dwMajorVersion <= v29[0] )
        {
          goto LABEL_11;
        }
LABEL_21:
        if ( dwMajorVersion != v29[0] )
        {
          return -1073741735;
        }
LABEL_23:
        if ( (v4 & 1) == 0 )
        {
          goto LABEL_26;
        }
        if ( (_DWORD)v12 == 1 )
        {
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            LODWORD(v12) = (unsigned __int8)(ConditionMask >> 2);
          }
          else
          {
            LODWORD(v12) = RtlpVerGetConditionMask(ConditionMask, 1u);
          }
        }
        v15 = RtlpVerCompare(v12, VersionInfo->dwMinorVersion, v29[1], v27, 1);
        v7 = v27[0];
        if ( v15 )
        {
LABEL_26:
          if ( v7 )
          {
            goto LABEL_27;
          }
LABEL_12:
          if ( (v4 & 4) != 0 )
          {
            v25 = (ConditionMask & 0x8000000000000000uLL) == 0LL
                ? BYTE2(ConditionMask)
                : RtlpVerGetConditionMask(ConditionMask, 4u);
            if ( !RtlpVerCompare(v25, VersionInfo->dwBuildNumber, v29[2], v27, 0) )
            {
              return -1073741735;
            }
          }
          if ( (v4 & 8) != 0 )
          {
            v26 = (ConditionMask & 0x8000000000000000uLL) == 0LL ? 0 : RtlpVerGetConditionMask(ConditionMask, 8u);
            if ( !RtlpVerCompare(v26, VersionInfo->dwPlatformId, v29[3], v27, 0) )
            {
              return -1073741735;
            }
          }
          if ( v4 >= 0 )
          {
            return 0;
          }
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            v16 = 0;
          }
          else
          {
            v16 = RtlpVerGetConditionMask(ConditionMask, 0x80u);
          }
          v17 = RtlpVerCompare(v16, VersionInfo->wProductType, v33, v27, 0);
          v18 = 0;
          if ( !v17 )
          {
            return -1073741735;
          }
          return v18;
        }
        if ( !v27[0] )
        {
          return -1073741735;
        }
LABEL_27:
        if ( (v4 & 0x20) != 0 )
        {
          if ( (_DWORD)v12 == 1 )
          {
            if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
            {
              LODWORD(v12) = 0;
            }
            else
            {
              LODWORD(v12) = RtlpVerGetConditionMask(ConditionMask, 0x20u);
            }
          }
          if ( RtlpVerCompare(v12, VersionInfo->wServicePackMajor, v30, v27, 0) )
          {
            v7 = v27[0];
            goto LABEL_31;
          }
          if ( !v27[0] )
          {
            return -1073741735;
          }
        }
        else
        {
LABEL_31:
          if ( !v7 )
          {
            goto LABEL_12;
          }
        }
        if ( (v4 & 0x10) == 0 )
        {
          goto LABEL_12;
        }
        if ( (_DWORD)v12 == 1 )
        {
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            LODWORD(v12) = 0;
          }
          else
          {
            LODWORD(v12) = RtlpVerGetConditionMask(ConditionMask, 0x10u);
          }
        }
        if ( RtlpVerCompare(v12, VersionInfo->wServicePackMinor, v31, v27, 1) )
        {
          goto LABEL_12;
        }
        return -1073741735;
      }
      v23 = 1 << v22;
      if ( (wSuiteMask & (1 << v22)) == 0 )
      {
        goto LABEL_47;
      }
      if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
      {
        return -1073741811;
      }
      v24 = RtlpVerGetConditionMask(ConditionMask, 0x40u) - 6;
      if ( !v24 )
      {
        if ( (v20 & v23) == 0 )
        {
          return -1073741735;
        }
        goto LABEL_47;
      }
      if ( v24 != 1 )
      {
        return -1073741811;
      }
      if ( (v20 & v23) != 0 )
      {
        v21 = 1;
        ++v22;
      }
      else
      {
LABEL_47:
        ++v22;
      }
    }
  }
  return result;
}

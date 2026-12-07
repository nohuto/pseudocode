/*
 * XREFs of CmpVerifyLogRecord
 * Callers:
 *     CmpRmReDoPhase
 * Callees:
 *     HvBufferCheckSum
 *     RtlValidRelativeSecurityDescriptor
 */

__int64 __fastcall CmpVerifyLogRecord(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // eax
  int v5; // eax
  int v6; // edx
  int v7; // edx
  unsigned int v8; // ecx
  bool v9; // cf
  __int64 v11; // rcx
  ULONG v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // eax

  if ( a2 < 0x30 )
  {
    return 3222863920LL;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 > a2 )
  {
    return 3222863920LL;
  }
  if ( v3 < 0x30 )
  {
    return 3222863920LL;
  }
  if ( *(_DWORD *)a1 != (unsigned int)HvBufferCheckSum(a1, v3) )
  {
    return 3222863920LL;
  }
  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 >= 0xB )
  {
    return 3222863920LL;
  }
  if ( v4 > 5 )
  {
    v13 = v4 - 6;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( v3 < 0x38 )
        {
          return 3222863920LL;
        }
        v18 = *(unsigned __int16 *)(a1 + 32);
        if ( (v18 & 1) != 0 )
        {
          return 3222863920LL;
        }
        v9 = v3 < v18 + 56;
LABEL_21:
        if ( v9 )
        {
          return 3222863920LL;
        }
        return 0LL;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
        {
          return 3221225474LL;
        }
        if ( v16 != 1 )
        {
          goto LABEL_35;
        }
      }
      if ( v3 < 0x40 )
      {
        return 3222863920LL;
      }
      v11 = *(unsigned __int16 *)(a1 + 32);
      if ( (v11 & 1) != 0 )
      {
        return 3222863920LL;
      }
      v12 = *(_DWORD *)(a1 + 48);
      v17 = v11 + v12 + 64;
      if ( v17 < (int)v11 + 64 || v3 < v17 )
      {
        return 3222863920LL;
      }
LABEL_28:
      if ( !RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)(a1 + v11 + 64), v12, 0) )
      {
        return 3222863920LL;
      }
      return 0LL;
    }
    if ( v3 < 0x38 )
    {
      return 3222863920LL;
    }
    v19 = *(unsigned __int16 *)(a1 + 32);
    if ( (v19 & 1) != 0 || v3 < v19 + 56 )
    {
      return 3222863920LL;
    }
  }
  else
  {
    if ( v4 == 5 )
    {
LABEL_12:
      if ( v3 < 0x50 || v4 == 5 && (*(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 68)) )
      {
        return 3222863920LL;
      }
      v5 = *(unsigned __int16 *)(a1 + 32);
      if ( (v5 & 1) != 0 )
      {
        return 3222863920LL;
      }
      v6 = *(unsigned __int16 *)(a1 + 48);
      if ( (v6 & 1) != 0 )
      {
        return 3222863920LL;
      }
      v7 = v5 + v6;
      if ( v7 + 64 < (unsigned int)(v5 + 64) )
      {
        return 3222863920LL;
      }
      v8 = v7 + *(_DWORD *)(a1 + 68) + 64;
      if ( v8 < v7 + 64 )
      {
        return 3222863920LL;
      }
      v9 = v3 < v8;
      goto LABEL_21;
    }
    if ( v4 )
    {
      if ( v4 != 1 && v4 != 2 )
      {
        if ( v4 - 3 <= 1 )
        {
          goto LABEL_12;
        }
LABEL_35:
        __fastfail(5u);
      }
      if ( v3 < 0x40 )
      {
        return 3222863920LL;
      }
      if ( *(_DWORD *)(a1 + 48) > 1u )
      {
        return 3222863920LL;
      }
      v11 = *(unsigned __int16 *)(a1 + 32);
      if ( (v11 & 1) != 0 || v3 < (int)v11 + 64 )
      {
        return 3222863920LL;
      }
      v12 = v3 - (v11 + 64);
      goto LABEL_28;
    }
  }
  return 0LL;
}

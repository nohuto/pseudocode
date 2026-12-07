/*
 * XREFs of MiCanBatchHardFaultPages
 * Callers:
 *     MiAddPageToInsertList
 * Callees:
 *     MiRemoveLockedPageCharge
 */

__int64 __fastcall MiCanBatchHardFaultPages(__int64 *a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v4; // r10
  char v5; // cl
  int v6; // ecx
  bool v7; // r10
  __int64 v8; // rax
  char v10; // cl

  v2 = *a1;
  *(_DWORD *)(a2 + 32) &= ~0x200000u;
  *(_QWORD *)a2 = 0LL;
  v4 = a1[7];
  if ( v4 )
  {
    if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0 )
    {
      return 2LL;
    }
    if ( byte_140E3C0E6 )
    {
      v10 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)((a2 + 0x220000000000LL) / 48) >> 9));
      if ( v10 )
      {
        if ( v10 != 10 )
        {
          return 2LL;
        }
      }
    }
    if ( (*(_BYTE *)(a2 + 35) & 0x10) != 0
      || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0
      || ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FF) != ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FF)
      || (*(_DWORD *)(a2 + 32) & 0x7000000u) >= 0x5000000 )
    {
      return 2LL;
    }
  }
  if ( (*(_BYTE *)(a2 + 34) & 0x18) != 0 )
  {
    return 2LL;
  }
  if ( byte_140E3C0E6 )
  {
    v5 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)((a2 + 0x220000000000LL) / 48) >> 9));
    if ( v5 )
    {
      if ( v5 != 10 )
      {
        return 2LL;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 32) & 0x40000000) != 0
    || (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) != 0
    || (*(_BYTE *)(a2 + 35) & 0x10) != 0
    || *(int *)(v2 + 80) < 0
    || a1[2] >= (unsigned __int64)a1[3] )
  {
    return 2LL;
  }
  if ( (*(_DWORD *)(v2 + 188) & 0x20000) != 0 )
  {
    *(_QWORD *)a1[2] |= 0x8000000000000000uLL;
    return 0LL;
  }
  else
  {
    if ( (unsigned __int16)*(_DWORD *)(a2 + 32) == 1 )
    {
      if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0 )
      {
        goto LABEL_21;
      }
      *(_DWORD *)(a2 + 32) = (*(_DWORD *)(a2 + 32) - 1) ^ (*(_DWORD *)(a2 + 32) ^ (*(_DWORD *)(a2 + 32) - 1)) & 0xFFFF0000;
      if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) != 0 )
      {
        v7 = 0;
      }
      else if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0 )
      {
        v7 = 0;
      }
      else
      {
        v6 = *(_DWORD *)(a2 + 32);
        if ( (_WORD)v6 )
        {
          v7 = 0;
          v8 = *(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFLL;
          if ( (_WORD)v6 == 1 )
          {
            if ( v8 || (*(_BYTE *)(a2 + 34) & 8) != 0 )
            {
              v7 = 1;
            }
          }
          else if ( (_WORD)v6 == 2 && v8 )
          {
            v7 = (*(_BYTE *)(a2 + 34) & 8) != 0;
          }
        }
        else
        {
          v7 = 1;
        }
      }
      *(_DWORD *)(a2 + 32) = (*(_DWORD *)(a2 + 32) + 1) ^ (*(_DWORD *)(a2 + 32) ^ (*(_DWORD *)(a2 + 32) + 1)) & 0xFFFF0000;
      if ( v7 )
      {
LABEL_21:
        MiRemoveLockedPageCharge(a2);
        return 1LL;
      }
      return 2LL;
    }
    MiRemoveLockedPageCharge(a2);
    return 0LL;
  }
}

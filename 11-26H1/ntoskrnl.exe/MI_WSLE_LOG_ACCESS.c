/*
 * XREFs of MI_WSLE_LOG_ACCESS
 * Callers:
 *     MiCombineWithExisting
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiProtectPagedPool
 *     MiTrimPoisonedPage
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewLeafPte
 * Callees:
 *     MiGetPagePrivilege
 *     MiLogPageAccess
 *     MiPteHasShadow
 */

unsigned __int64 __fastcall MI_WSLE_LOG_ACCESS(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 result; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  int v12; // eax
  bool v13; // zf
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx

  v4 = (__int64)(a2 << 25) >> 16;
  v5 = 0xFFFFF6FB7DBED000uLL;
  v6 = 0xFFFFF6FB7DBED7F8uLL;
  if ( v4 < 0xFFFFF68000000000uLL || (LODWORD(v10) = -1, v4 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v7 = (unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v8 = *v7;
    result = 0xFFFFF6FB7DBED000uLL;
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL )
    {
      result = 0xFFFFF6FB7DBED7F8uLL;
      if ( (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL && (v8 & 1) != 0 && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) )
      {
        result = (unsigned __int64)MiPteHasShadow();
        if ( result )
        {
          result = *(_QWORD *)(result + 1288);
          if ( result )
          {
            result = *(_QWORD *)(result + 8 * ((v15 >> 3) & 0x1FF));
            if ( (result & 0x20) != 0 )
            {
              v14 |= 0x20uLL;
            }
            v8 = v14 | 0x42;
            if ( (result & 0x42) == 0 )
            {
              v8 = v14;
            }
          }
        }
      }
    }
    v10 = HIBYTE(v8) & 0xF;
    if ( (_DWORD)v10 == 7 )
    {
      return result;
    }
  }
  v11 = *(_QWORD *)a2;
  result = v5;
  if ( a2 >= v5 )
  {
    result = v6;
    if ( a2 <= v6 && (v11 & 1) != 0 && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
    {
      result = (unsigned __int64)MiPteHasShadow();
      if ( result )
      {
        v17 = *(_QWORD *)(result + 1288);
        if ( v17 )
        {
          result = (a2 >> 3) & 0x1FF;
          v18 = *(_QWORD *)(v17 + 8 * result);
          if ( (v18 & 0x20) != 0 )
          {
            v16 |= 0x20uLL;
          }
          v11 = v16 | 0x42;
          if ( (v18 & 0x42) == 0 )
          {
            v11 = v16;
          }
        }
      }
    }
  }
  if ( (v11 & 0x20) == 0 )
  {
    return result;
  }
  v12 = *(_DWORD *)(a1 + 184);
  if ( (v12 & 0xF) != 0 )
  {
    if ( (MiFlags & 0x4000000000LL) == 0 )
    {
      return (unsigned __int64)MiLogPageAccess(a1, a2);
    }
    v13 = (v12 & 0x40) == 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 624) )
    {
      goto LABEL_14;
    }
    v13 = (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( v13 )
  {
    return (unsigned __int64)MiLogPageAccess(a1, a2);
  }
LABEL_14:
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    result = MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
    if ( (result & 0x41) == 0 )
    {
      return (unsigned __int64)MiLogPageAccess(a1, a2);
    }
  }
  else
  {
    result = 0x7FFFFFFF0000LL;
    if ( v4 >= 0x7FFFFFFF0000LL )
    {
      return (unsigned __int64)MiLogPageAccess(a1, a2);
    }
    if ( !*(_QWORD *)(a1 + 624) )
    {
      result = MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
      if ( !(_DWORD)result || (*(_BYTE *)(a1 - 656) & 1) == 0 && (result & 8) != 0 )
      {
        return (unsigned __int64)MiLogPageAccess(a1, a2);
      }
    }
  }
  if ( !(_DWORD)v10 )
  {
    return (unsigned __int64)MiLogPageAccess(a1, a2);
  }
  return result;
}

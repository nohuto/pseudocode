/*
 * XREFs of HvlpAddRemovePhysicalMemory
 * Callers:
 *     HvlConfigureDynamicMemory
 * Callees:
 *     HvcallFastExtended
 *     HvlpDepositPages
 *     HvlpHvToNtStatus
 *     HvlpWithdrawPages
 */

__int64 __fastcall HvlpAddRemovePhysicalMemory(char a1, char a2, __int64 a3, unsigned __int64 a4, unsigned __int64 *a5)
{
  unsigned __int64 v7; // r8
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ebx
  char v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // r14
  int v17; // eax
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+28h]

  v7 = 0LL;
  v10 = 0;
  *a5 = 0LL;
  v19 = 0LL;
  LOBYTE(v19) = a2;
  if ( a1 )
  {
    v11 = 65724;
  }
  else
  {
    v11 = 65783;
  }
  v12 = 0;
  LODWORD(v20) = v11;
  while ( a4 )
  {
    v13 = 0;
    if ( a4 <= 0xFFF )
    {
      LOWORD(v14) = a4;
LABEL_14:
      v12 = v12 & 0xFFFFF000 | v14 & 0xFFF;
      goto LABEL_15;
    }
    if ( (a3 & 0x1FF) == 0 )
    {
      LOWORD(v14) = 4095;
      v13 = 1;
      if ( a4 >> 9 < 0xFFF )
      {
        v14 = a4 >> 9;
      }
      goto LABEL_14;
    }
    v12 |= 0xFFFu;
    HIDWORD(v20) = v12;
    if ( a4 <= 0x1FFE )
    {
      goto LABEL_16;
    }
    v12 ^= (v12 ^ ~(a3 & 0x1FF)) & 0xFFF;
LABEL_15:
    HIDWORD(v20) = v12;
LABEL_16:
    *((_QWORD *)&v19 + 1) = a3;
    BYTE1(v19) = v13;
    v15 = HvcallFastExtended(v20, (__int64 *)&v19, 0x10u, 0LL, 0);
    v7 = 0LL;
    v16 = (HIDWORD(v15) & 0xFFF) << 9;
    if ( !v13 )
    {
      v16 = HIDWORD(v15) & 0xFFF;
    }
    *a5 += v16;
    if ( (_WORD)v15 == 11 )
    {
      v17 = HvlpDepositPages(0, 128LL, 0, 0);
      v7 = 0LL;
      v10 = v17;
      if ( v17 < 0 )
      {
        v10 = -1073741670;
        break;
      }
    }
    else if ( (_WORD)v15 )
    {
      v10 = HvlpHvToNtStatus(v15);
      break;
    }
    a4 -= v16;
    a3 += v16;
  }
  if ( !a1 && *a5 > v7 )
  {
    HvlpWithdrawPages();
  }
  return v10;
}

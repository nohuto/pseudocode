/*
 * XREFs of HalpLbrCaptureStack
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpLbrCaptureStack(unsigned int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // edi
  int v6; // r8d
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  int v10; // r15d
  unsigned __int64 v11; // rax
  __int64 v12; // r11
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  char v15; // al
  __int64 v16; // rdx

  *a3 = 0;
  if ( !HalpLbrAreOperationsAllowed )
  {
    return 3221225659LL;
  }
  v5 = HalpLbrStackSize;
  if ( a1 < 24 * HalpLbrStackSize )
  {
    return 3221225476LL;
  }
  v6 = HalpLbrType;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  if ( HalpLbrType == 1 )
  {
    v11 = __readmsr(0x1C9u);
    v10 = (HalpLbrStackSize - 1) & v11;
  }
  v12 = 0LL;
  if ( HalpLbrStackSize )
  {
    while ( 1 )
    {
      if ( v6 == 1 )
      {
        v13 = (v10 - (int)v12) % v5;
        v7 = __readmsr(v13 + 1664);
        v8 = __readmsr(v13 + 1728);
        if ( !HalpLbrInfoSupported )
        {
          goto LABEL_10;
        }
        v14 = v13 + 3520;
      }
      else
      {
        if ( v6 != 2 )
        {
          if ( v6 == 3 )
          {
            v7 = __readmsr(2 * (int)v12 - 1073675520);
            v8 = __readmsr(2 * (int)v12 - 1073675519);
          }
          goto LABEL_10;
        }
        v7 = __readmsr((int)v12 + 5376);
        v14 = v12 + 4608;
        v8 = __readmsr((int)v12 + 5632);
      }
      v9 = __readmsr(v14);
LABEL_10:
      if ( v7 )
      {
        v15 = HalpLbrMostSignificantFromAddrBit;
        v16 = 3 * v12;
        *(_QWORD *)(a2 + 8 * v16 + 16) = v9;
        v12 = (unsigned int)(v12 + 1);
        *(_QWORD *)(a2 + 8 * v16) = (__int64)(v7 << (63 - v15)) >> (63 - v15);
        *(_QWORD *)(a2 + 8 * v16 + 8) = (__int64)(v8 << (63 - HalpLbrMostSignificantToAddrBit)) >> (63
                                                                                                  - HalpLbrMostSignificantToAddrBit);
        *a3 += 24;
        if ( (unsigned int)v12 < v5 )
        {
          continue;
        }
      }
      return 0LL;
    }
  }
  return 0LL;
}
